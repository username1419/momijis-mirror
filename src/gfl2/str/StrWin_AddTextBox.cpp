// gfl2::str::StrWin::AddTextBox @ 0x0035d5a8 (retail span 0x0035d5a8..0x0035d5f0, 72 bytes).
//
// Vtable slot 2 forwards to slot 4 of StrWin's own table, passing the incoming argument and the constant
// 0x28. When the byte at +0x90 is zero it first runs the argument setup of an assert that retail
// compiled out, and makes the same call regardless.
//
// Image symbol: _ZN4gfl23str6StrWin10AddTextBoxEv
//
// Lane: asm. The compiled-out GFL_ASSERT leaves its four zeroed argument registers and the `mov r0, r0`
// barrier behind in the fall-through path, a shape no source form produces, and the tail call keeps
// slot 4's target in r3 across the `pop {r4, r5, r6, lr}`.
//
// C++ equivalent:
//   void StrWin::AddTextBox(void* pArg)
//   {
//       if (this->bUnk90 == 0)
//       {
//           // GFL_ASSERT compiled out here: retail only leaves the zeroed argument registers
//       }
//       this->vfunc_4(pArg, 0x28);   // slot 4 at vptr+0x10
//   }
extern "C"
{
__asm void _ZN4gfl23str6StrWin10AddTextBoxEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    bne L_0035d5d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0035d5d4
    ldr r0, [r4]
    mov r1, r5
    mov r2, #40
    ldr r3, [r0, #16]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r3
}
}
