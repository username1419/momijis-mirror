// gfl2::str::StrWin::vfunc_3 @ 0x0035d614 (retail span 0x0035d614..0x0035d65c,
// 72 bytes): adds a text box to the window by forwarding it to the owned text
// object's fifth vtable slot together with the 0x28 buffer length. When the
// window is not initialized yet the assert arm zeroes r0..r3 first.
//
// Image symbol: _ZN4gfl23str6StrWin16AddTextBoxObjectEPN2nw3lyt7TextBoxE
//
// Lane: the compiled-out assert arm ends in armcc's `mov r0, r0` interworking
// barrier before the fall-through into the tail call, a shape no source form
// produces (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies").
extern "C"
{
__asm void _ZN4gfl23str6StrWin16AddTextBoxObjectEPN2nw3lyt7TextBoxE()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    bne L_0035d640
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0035d640
    ldr r0, [r4]
    mov r1, r5
    mov r2, #40
    ldr r3, [r0, #20]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r3
}
}
