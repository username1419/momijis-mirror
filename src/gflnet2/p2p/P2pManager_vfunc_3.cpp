// gflnet2::p2p::P2pManager::vfunc_3 @ 0x00412ca4 (36-byte retail span,
// 0x00412ca4..0x00412cc8; the literal-pool word ends the span).
// Table slot 3 forwards to slot 7 of the registered P2P transport: the transport
// pointer lives at +0x8 of the published singleton at 0x006905ac, and when it is
// present the slot tail-calls its vtable entry +0x1c. With no transport the slot
// returns untouched.
//
// Image symbol: _ZN7gflnet23p2p10P2pManager7vfunc_3Ev
//
// Embedded asm: the callee is a virtual slot of a type the tree does not declare
// (the transport behind 0x006905ac), so a C++ body would have to reconstruct the
// vtable call by hand, which source_style.md §5 rules out for a port. The class
// also has no header.
//
// C++ shape: if the published transport exists, call its slot 7.
extern "C"
{
__asm void _ZN7gflnet23p2p10P2pManager7vfunc_3Ev()
{
    ldr r0, =0x006905ac
    ldr r0, [r0, #8]
    cmp r0, #0
    beq |done|
    ldr r1, [r0]
    ldr r1, [r1, #28]
    bx r1
|done|
    bx lr
}
}
