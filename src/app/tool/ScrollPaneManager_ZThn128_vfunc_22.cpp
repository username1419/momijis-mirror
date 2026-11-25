// non-virtual thunk to app::tool::ScrollPaneManager::vfunc_22 (second vtable,
// slot 0x18).  Same body as vfunc_22 with the subobject adjustment inlined.
//
// Retail span 0x004c9e00..0x004c9e1c (28 bytes).
extern "C"
{
__asm void _ZThn128_N3app4tool17ScrollPaneManager17SetCursorPositionEii()
{
    sub r0, r0, #128
    ldrb r3, [r0, #308]
    cmp r3, #0
    addne r0, r0, #332
    stmne r0, {r1, r2}
    mov r0, #1
    bx lr
}
}
