// gfl2::ui::CTR_DeviceManager constructor @ 0x0034eef4 (268 bytes + the vtable
// literal at 0x0034f000 = 0x00648a64).
//
// Runs the DeviceManager base constructor, publishes the CTR_DeviceManager
// vptr, builds the pad ring reader (+0x40) from GetHIDPadData(), the touch ring
// reader (+0x100) from GetHIDTouchData(), the HID reader (+0x160) from
// GetHIDData(), clears the sample arrays and finally calls vfunc_7 to create
// the device set on pHeap.
//
// FUNCTIONAL lane: the compiled body implements the same sequence (the vptr
// store resolves through `_ZTVN4gfl22ui17CTR_DeviceManagerE`, exported from the
// raw tail at 0x00648a5c), but armcc's store scheduling and the ring-reader
// initialiser's return usage cannot be reproduced instruction for instruction.
// The exact-lane body is kept below, commented out.
#include <string.h>
#include <gfl2/ui/CTR_DeviceManager.h>

// 0x0054xxxx helpers the constructor calls (image symbols, C linkage).
extern "C" void* GetHIDPadData(void);
extern "C" void* _Z19InitializePadSourcePij(gfl2::ui::CTR_PadSource* pSource, void* pSampler);
extern "C" void* GetHIDTouchData(void);
extern "C" void* GetHIDData(void);
// vfunc_7 is pinned without a parameter list, but retail reads the heap from r1.
extern "C" void _ZN4gfl22ui17CTR_DeviceManager13CreateDevicesEPv(gfl2::ui::CTR_DeviceManager* pThis,
                                                         gfl2::heap::CtrHeapBase* pHeap);

// Exact (asm) port, kept for reference:
//
// namespace gfl2
// {
// namespace ui
// {
// __asm CTR_DeviceManager::CTR_DeviceManager(heap::CtrHeapBase* pHeap)
// {
//     IMPORT _ZN4gfl22ui13DeviceManagerC1Ev
//     IMPORT GetHIDPadData
//     IMPORT _Z19InitializePadSourcePij
//     IMPORT GetHIDTouchData
//     IMPORT GetHIDData
//     IMPORT __aeabi_memclr4
//     IMPORT _ZN4gfl22ui17CTR_DeviceManager13CreateDevicesEPv
//     ...
// }
// } // namespace ui
// } // namespace gfl2

namespace gfl2
{
namespace ui
{
CTR_DeviceManager::CTR_DeviceManager(heap::CtrHeapBase* pHeap) : DeviceManager()
{
    _Z19InitializePadSourcePij(&m_padSource, GetHIDPadData());

    m_padState.buttons = 0;
    m_padState.trigger = 0;
    m_padState.release = 0;
    m_padState.x = 0;
    m_padState.y = 0;

    m_touchSource.pSampler = GetHIDTouchData();
    m_touchSource.m_seenIndex = (u32)-1;
    m_touchSource.m_seenSeq0 = (u32)-1;
    m_touchSource.m_seenSeq1 = (u32)-1;

    m_touchState.x = 0;
    m_touchState.y = 0;
    m_touchState.raw.flags = 0;

    pAccelerometerSource = 0;
    pAccelerometerSample = 0;
    pGyroscopeSource = 0;
    pGyroscopeConfig = 0;

    pHIDData = GetHIDData();
    nUnk164 = -1;
    m_unk168[2] = 1;
    m_unk168[3] = 0;
    *(s32*)(m_unk168 + 0x08) = -1;
    *(s32*)(m_unk168 + 0x0c) = -1;
    memset(m_unk168 + 0x10, 0, 0x18);

    memset(m_padSamples, 0, sizeof(m_padSamples));
    memset(m_touchSamples, 0, sizeof(m_touchSamples));

    _ZN4gfl22ui17CTR_DeviceManager13CreateDevicesEPv(this, pHeap);
}
} // namespace ui
} // namespace gfl2
