// gfl2::ui::CTR_DeviceManager vtable slot 2: per-frame input update.
//
// Pulls the CTR input ring buffers into the manager's shared state, then lets
// every registered device sample that state:
//
//   1. drain up to 7 pending pad reports into m_padSamples and read the newest
//      one into m_padState (0x00179fe8/0x00179eb8 also compute trigger/release
//      and run the analog axes through the filter at +0x4c);
//   2. OR every drained report's button word into m_padState.buttons, so a
//      press that is already gone by the newest report still counts as held
//      for this frame;
//   3. drain up to 7 pending touch reports and copy the newest into
//      m_touchState;
//   4. drop a "touching" state that carries no coordinates;
//   5. when the previous state was touching, surface the oldest release in the
//      drained batch, otherwise the oldest press. Reports arrive newest first,
//      so the last loop match is the earliest transition of the frame; the
//      touch state therefore changes at most once per frame;
//   6. run Device::Update on every registered device (0x0034e330).
//
// Retail span 0x0034ec64..0x0034eef4 (656 bytes).
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager7vfunc_2Ev
#include <gfl2/ui/CTR_DeviceManager.h>

extern "C"
{
    void func_00178f0c(gfl2::ui::CTR_TouchSource* pSource, gfl2::ui::CTR_TouchSample* pState);
    void func_00178f90(gfl2::ui::CTR_TouchSource* pSource, gfl2::ui::CTR_TouchSample* pSamples,
                       s32* pCount, s32 maxCount);
    void func_00179eb8(gfl2::ui::CTR_PadSource* pSource, gfl2::ui::CTR_PadSample* pState);
    void func_00179fe8(gfl2::ui::CTR_PadSource* pSource, gfl2::ui::CTR_PadSample* pSamples,
                       s32* pCount, s32 maxCount);
    void func_0034e330(gfl2::ui::CTR_DeviceManager* pManager);
}

void gfl2::ui::CTR_DeviceManager::Update()
{
    s32 count = 0;

    func_00179fe8(&m_padSource, m_padSamples, &count, 7);
    func_00179eb8(&m_padSource, &m_padState);
    if (count > 0)
    {
        for (s32 i = 0; i < count; ++i)
            m_padState.buttons |= m_padSamples[i].buttons;
    }

    u32 prevState = m_touchState.raw.flags;
    CTR_TouchSource* pTouchSource = &m_touchSource;
    count = 0;
    func_00178f90(pTouchSource, m_touchSamples, &count, 7);
    func_00178f0c(&m_touchSource, &m_touchState);

    // pTouchSource is dereferenced instead of m_touchState here because that is
    // what makes armcc keep the source pointer in r5 and address the axes as
    // [r5+0x10]/[r5+0x12], which retail does (r6 holds prevState, r7 the zero
    // constant). Reading m_touchState directly produces the same size but a
    // different register assignment.
    if (m_touchState.raw.state == 1 && ((CTR_TouchSample*)(pTouchSource + 1))->x == 0 &&
        ((CTR_TouchSample*)(pTouchSource + 1))->y == 0)
        m_touchState.raw.state = 0;

    if (count > 0)
    {
        if ((prevState & 0xff) == 1)
        {
            for (s32 i = 0; i < count; ++i)
            {
                if (m_touchSamples[i].x == 0 && m_touchSamples[i].y == 0 &&
                    m_touchSamples[i].raw.state == 0)
                    m_touchState = m_touchSamples[i];
            }
        }
        else
        {
            for (s32 i = 0; i < count; ++i)
            {
                if (m_touchSamples[i].x != 0 && m_touchSamples[i].y != 0 &&
                    m_touchSamples[i].raw.state == 1)
                    m_touchState = m_touchSamples[i];
            }
        }
    }

    func_0034e330(this);
}
