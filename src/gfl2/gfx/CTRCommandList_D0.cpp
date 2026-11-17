// gfl2::gfx::ctr::CTRCommandList::~CTRCommandList @ 0x003505c4 (20-byte retail
// span, 0x003505c4..0x003505d8).
// Deleting destructor of a command list: hands `this` to slot 4 of the gfx core
// object at +0x04, which owns the list's storage and frees the wrapper.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRCommandListD0Ev
//
// Lane: asm. The body forwards the whole deletion to the core object, so it is
// not a destructor C++ can express (a definition would emit both the `D1`
// companion and `_ZTV<CTRCommandList>`, whose bytes live in the raw data tail
// and have no scatter region).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRCommandListD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
