// App::Event::KisekaeEvent::vfunc_4 @ 0x002d9c90 (36-byte retail span,
// 0x002d9c90..0x002d9cb4).
// Vtable slot 4: reports whether the BaseProcess the event created at +0x18 is
// still the one the game manager hands in through the argument object's +0x14
// word. A match means the slot is taken, so the slot answers "finished" with 0.
//
// Image symbol: _ZN3App5Event12KisekaeEvent7vfunc_4Ev
//
// Lane: exact. The pin spells the slot's arity as none (`Ev`), but retail reads
// the argument object from r1, so the C-linkage definition below declares it in
// front of the pinned name and reaches both words through TU-local views.
#include <nn/types.h>

namespace
{
// KisekaeEvent up to the process word slot 4 compares.
struct KisekaeEventView
{
    u8 m_unk00[0x18]; // 0x00..0x17
    u32 dwUnk18;      // 0x18, the process slot the event polls
};

// The argument the game manager passes to slot 4.
struct EventArgView
{
    u8 m_unk00[0x14]; // 0x00..0x13
    u32 dwUnk14;      // 0x14
};
} // namespace

// Identity unknown: compares the two words and returns 0 when they match.
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk18);

extern "C" bool _ZN3App5Event12KisekaeEvent7vfunc_4Ev(void* pThis, void* pArg)
{
    KisekaeEventView* pEvent = (KisekaeEventView*)pThis;
    u32 dwUnk18 = pEvent->dwUnk18;
    return func_004b78e4(((EventArgView*)pArg)->dwUnk14, dwUnk18) == 0;
}
