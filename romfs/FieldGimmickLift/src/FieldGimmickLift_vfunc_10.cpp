// Field::FieldGimmickLift::vfunc_10 @ file offset 0x820 (176-byte span).
//
// State machine driven by m_state18: state 1 finishes the asynchronous load
// through func_00000288; state 2 signals the five placed objects (vtable call
// at +0x60), flags m_p1c, and clears the state/arrays through ResetState; any
// other non-zero state asserts and resets to 0.
//
// Image symbol: _ZN5Field16FieldGimmickLift8vfunc_10Ev
#include <Field/FieldGimmickLift.h>
#include <gfl2/debug/Debug.h>

extern "C" void func_00000288(Field::FieldGimmickLift* pThis);

namespace Field
{
struct LiftTarget340
{
    u8 m_unk00[0x20]; // 0x00..0x1f
    u32 m_field20;    // 0x20
};

struct LiftTarget
{
    void** m_vptr;          // 0x00
    u8 m_unk04[0x33c];      // 0x04..0x33f
    LiftTarget340* m_p340;  // 0x340
    u8 m_unk344[0x64];      // 0x344..0x3a7
    u32 m_field3a8;         // 0x3a8
};

void FieldGimmickLift::vfunc_10()
{
    u8 state = m_state18;
    if (state != 0)
    {
        if (state == 1)
        {
            func_00000288(this);
            return;
        }
        if (state == 2)
        {
            for (u32 i = 0; i < 5; i++)
            {
                if (m_pObjs24[i] != NULL)
                {
                    static_cast<LiftTarget*>(m_pObjs24[i])->m_p340->m_field20 = 1;
                    u32* pField = &static_cast<LiftTarget*>(m_pObjs24[i])->m_field3a8;
                    *pField = m_vals38[i];
                    LiftTarget* pCall = static_cast<LiftTarget*>(m_pObjs24[i]);
                    reinterpret_cast<void (*)(LiftTarget*)>(pCall->m_vptr[0x60 / 4])(pCall);
                }
            }
            if (m_p1c != NULL)
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(m_p1c) + 0x165) = 1;
            ResetState();
            return;
        }
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        m_state18 = 0;
    }
}
} // namespace Field
