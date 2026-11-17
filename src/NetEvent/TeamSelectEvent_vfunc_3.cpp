// NetEvent::TeamSelect::TeamSelectEvent::vfunc_3 @ 0x0043320c (84-byte retail
// span, 0x0043320c..0x00433260).
// Creates the 300 KiB team-select heap out of the heap with id 5, publishes it at
// +0xcc, moves the event to state 3 and hands control to the team-select phase
// starter, which is the function right after this slot in the image.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEvent7vfunc_3Ev
//
// Lane: cpp. The slot is pinned with no parameters but retail reads r1, so the
// definition keeps the pinned name under C linkage and describes `this` with the
// view struct below (the class has no header in this tree). The tail call's
// branch word is masked by verify.

#include <nn/types.h>

#include <gfl2/heap/Manager.h>

namespace
{
// The event as this slot sees it; +0xcc is the team heap and +0xe8 the state byte.
struct TeamSelectEventView
{
    u8 m_unk00[0x08]; // 0x00
    u32 dwState8;     // 0x08
    u8 m_unk0c[0x18]; // 0x0c
    void* pField24;   // 0x24
    u8 m_unk28[0xa4]; // 0x28
    void* pHeapCc;    // 0xcc
    u8 m_unkd0[0x18]; // 0xd0
    u8 bStateE8;      // 0xe8
};
} // namespace

// gfl2::heap::Manager::CreateHeap (0x0036082c): the header declares it void, but
// retail keeps r0 (the created heap) and this slot stores it, so it is called
// through its image symbol.
extern "C" gfl2::heap::CtrHeapBase*
_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc(gfl2::heap::CtrHeapBase* pHeapBase, s32 heapId,
                                                             s32 heapSize, s32 heapType, bool negativeAlignment,
                                                             const char* pName);

// Identity unknown: starts the team-select phase for the given event and manager.
extern "C" void func_00433260(TeamSelectEventView* pEvent, void* pManager);

extern "C" void _ZN8NetEvent10TeamSelect15TeamSelectEvent7vfunc_3Ev(TeamSelectEventView* pEvent, void* pManager)
{
    pEvent->pHeapCc = _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc(
        gfl2::heap::Manager::GetHeapByHeapId(5), -2, 307200, 0, false, NULL);
    pEvent->bStateE8 = 3;
    func_00433260(pEvent, pManager);
}
