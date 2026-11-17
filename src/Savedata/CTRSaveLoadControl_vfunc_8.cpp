// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_8(int a, SaveObserver *pObserver)
//   {
//       if (this->pObserver != 0) return true;    // already attached
//       GetService();
//       FUN_0048ee54();
//       FUN_003f8bc4(4);
//       this->pObserver = pObserver;
//       pObserver->vtable[0x24/4](pObserver);
//       pObserver->vtable[0x1c/4](pObserver);
//       Enqueue(0, 0xf, 4, a, pObserver);
//       return true;
//   }
//
// Retail span 0x004563b4 (148 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_8Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT func_0048ee54
    IMPORT func_003f8bc4
    IMPORT func_004556d8
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #32]
    mov r4, r2
    cmp r0, #0
    beq |L_004563e4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L_004563e4|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    nop
    nop
    bl func_0048ee54
    mov r0, #4
    nop
    bl func_003f8bc4
    str r4, [r5, #32]
    ldr r1, [r4]
    mov r0, r4
    ldr r1, [r1, #36]
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    blx r1
    mov r3, r6
    mov r2, #4
    mov r1, #15
    mov r0, r5
    str r4, [sp]
    bl func_004556d8
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
}
}
