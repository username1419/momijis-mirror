// Field::EventRizaadonRide vtable slot 0x1c @ 0x0039c608 (8-byte retail span,
// 0x0039c608..0x0039c610; the compiled section fills it).
// Town-map event callback: parks the caller's argument in the ride's +0x20 word
// for the ride state machine at slot 0x10 to pick up on its next step.
//
// Image symbol: _ZN5Field17EventRizaadonRide7vfunc_7Ev
//
// The pin spells the argument list `Ev`, but retail writes r1 into the object
// (slot 0x1c of vtable 0x00649f68), so the definition carries the pinned name
// with C linkage and declares the word it stores. Re-pinning the slot with the
// real parameter list (build_tools/replace_stub.py plus gen_stubs.py,
// notes/asm_to_cpp.md) is the proper fix; the body is plain C++.
#include <Field/EventRizaadonRide.h>

namespace
{
// Field::EventRizaadonRide, only the word this slot writes: the class header
// lists the vtable slots but no members yet.
struct EventRizaadonRideView
{
    u32 m_vptr;       // 0x00
    u8 m_unk04[0x1c]; // 0x04
    u32 m_dwUnk20;    // 0x20
};
} // namespace

// Stores the event argument the ride state machine reads next.
extern "C" void _ZN5Field17EventRizaadonRide7vfunc_7Ev(void* pThis, u32 value)
{
    EventRizaadonRideView* pRide = (EventRizaadonRideView*)pThis;

    pRide->m_dwUnk20 = value;
}
