// gfl2::gfx::SamplerStateObject deleting destructor @ 0x0034fcbc (24-byte retail
// span, 0x0034fcbc..0x0034fcd4).
//
// The wrapper owns no storage, so it forwards itself to the gfx core object at
// +0x4, whose vtable word at +0x10 runs the release. No vptr is stored here.
//
// Image symbol: _ZN4gfl23gfx18SamplerStateObjectD0Ev
//
// Lane: no header in include/ declares gfl2::gfx::SamplerStateObject, so a C++
// definition has to re-declare the class and its +0x4 core pointer here, which
// makes this destructor the class's first virtual (its key function) and puts
// _ZTVN4gfl23gfx18SamplerStateObjectE in a TU that has no scatter region for it;
// the forward is the raw `ldr r1,[r2]; ldr r3,[r1,#16]; bx r3` shape on a core
// type no header declares, and the complete-object variant is the 4-byte span at
// 0x0034fcd4.
extern "C"
{
__asm void _ZN4gfl23gfx18SamplerStateObjectD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
