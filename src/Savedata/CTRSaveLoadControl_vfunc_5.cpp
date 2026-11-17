// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_5(int a, int b)
//   {
//       Enqueue(a, 0xf, 3, b, 0);
//       return true;
//   }
//
// Retail span 0x00456394 (32 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_5Ev()
{
    IMPORT func_004556d8
    push {r3, lr}
    mov r3, r1
    str r2, [sp]
    mov r2, #3
    mov r1, #15
    bl func_004556d8
    mov r0, #1
    pop {r3, pc}
}
}
