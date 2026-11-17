// gfl2::ui::CTR_Stick slot 1 (deleting destructor): nothing to tear down;
// the frame is kept only because the retail compiler emitted one, with a
// 0xe1a00000 pad (mov r0, r0) inside.
//
// Retail span 0x0034fae0..0x0034faf0 (16 bytes).
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick7vfunc_1Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
