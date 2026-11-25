// App::Tool::NewPaneListPartsH::vfunc_8 @ 0x002d4fb4 (retail span
// 0x002d4fb4..0x002d4ff0, 60 bytes).
// Row position query: with a laid-out table at +0x38 it defers to the table's
// own slot 9 (+0x24), and without one it answers zero.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH18GetRepeatDirectionEv
//
// Lane: the zero-return path is armcc's four-zero-argument epilogue shape - the
// r0..r3 clear, then two `mov r0, r0` interworking barriers before the final
// `mov r0, #0` - and the non-zero path is a tail dispatch through vtable slot 9.
// C++ emits neither the repeated barrier nor a bare tail jump from a body that
// also returns a constant.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH18GetRepeatDirectionEv()
{
    push {r4, lr}
    ldr r1, [r0, #56]
    cmp r1, #0
    beq L_002d4fd4
    ldr r2, [r0]
    ldr r2, [r2, #36]
    pop {r4, lr}
    bx r2
L_002d4fd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
}
}
