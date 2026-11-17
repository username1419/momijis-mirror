// gfl2::gfx::ctr::CTRSamplerStateObject deleting destructor @ 0x00351af4 (retail
// span 0x00351af4..0x00351b08, 20 bytes).
// Tail-calls vtable slot 4 of the gfx core held at +0x4, passing the object as the
// argument; the core performs the delete.
//
// Image symbol: _ZN4gfl23gfx3ctr21CTRSamplerStateObjectD0Ev
//
// Embedded asm: the whole body is the register shuffle into that tail call, the
// object moved to r1 and the core to r0, with no _ZdlPv of its own.
//
// C++ shape: pCore->vfunc_4(this).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr21CTRSamplerStateObjectD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
