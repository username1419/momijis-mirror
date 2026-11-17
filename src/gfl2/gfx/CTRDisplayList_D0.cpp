// gfl2::gfx::ctr::CTRDisplayList::~CTRDisplayList (deleting) @ 0x0035067c (retail
// span 0x0035067c..0x00350690, 20 bytes).
// Deleting destructor: forwards itself to the gfx core's slot 4, which owns the
// memory, so the body is a vtable tail call with no teardown of its own.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRDisplayListD0Ev
//
// Lane: asm, destructor. A C++ destructor emits the D0/D1 pair (D1 pinned
// separately) plus `_ZTV14CTRDisplayList`, and it would run member teardown before
// the core call instead of only forwarding. Retail also reuses r1 for the `this`
// argument of the tail call.
//
// C++ equivalent:
//   void CTRDisplayList::D0() { pCore->Release(this); }   // slot 4 of the core at +0x4
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRDisplayListD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
