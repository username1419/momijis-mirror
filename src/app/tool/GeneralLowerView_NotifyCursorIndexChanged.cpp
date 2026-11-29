// app::tool::GeneralLowerView::NotifyCursorIndexChanged @ 0x002faa5c (184-byte retail span,
// 0x002faa5c..0x002fab14; the 5-word table after the range check ends the span).
// Vtable slot 0x58: forwards a selection kind 0..4 to the listener at +0xa4,
// which is passed this view as the sender. Kinds above 4 report failure and are
// not forwarded.
//
// Image symbol: _ZN3app4tool16GeneralLowerView24NotifyCursorIndexChangedEi
//
// C++ equivalent:
//   s32 GeneralLowerView::NotifyCursorIndexChanged(s32 kind)
//   {
//       s32 result = 1;
//       switch (kind) {
//       case 0: if (pListener != NULL) pListener->OnSelected(this, 0); result = 0; break;
//       ... cases 1..4 ...
//       }
//       return result;
//   }
//
// Embedded asm: armcc materialises the whole virtual call inside every case
// arm and orders the argument setup before the null test, where retail keeps one
// shared call block that cases 1..4 branch into, with `mov r1, r0` /
// `mov r2, #N` ahead of `cmp r3, #0`. Written as a plain switch the section is
// 260 bytes against the 184-byte span, and the 5-word table's entries differ.
extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView24NotifyCursorIndexChangedEi()
{
    cmp r1, #5
    mov r2, #1
    push {r4, lr}
    ldrcc pc, [pc, r1, lsl #2]
    b L_2fab0c
    dcd 0x002faa84
    dcd 0x002faaac
    dcd 0x002faac4
    dcd 0x002faadc
    dcd 0x002faaf4
L_2faa84
    ldr r3, [r0, #0xa4]
    mov r1, r0
    mov r2, #0
    cmp r3, #0
    beq L_2fab08
L_2faa98
    ldr r0, [r3]
    ldr ip, [r0, #8]
    mov r0, r3
    blx ip
    b L_2fab08
L_2faaac
    ldr r3, [r0, #0xa4]
    mov r1, r0
    mov r2, #1
    cmp r3, #0
    beq L_2fab08
    b L_2faa98
L_2faac4
    ldr r3, [r0, #0xa4]
    mov r1, r0
    mov r2, #2
    cmp r3, #0
    beq L_2fab08
    b L_2faa98
L_2faadc
    ldr r3, [r0, #0xa4]
    mov r1, r0
    mov r2, #3
    cmp r3, #0
    beq L_2fab08
    b L_2faa98
L_2faaf4
    ldr r3, [r0, #0xa4]
    mov r1, r0
    mov r2, #4
    cmp r3, #0
    bne L_2faa98
L_2fab08
    mov r2, #0
L_2fab0c
    mov r0, r2
    pop {r4, pc}
}
}
