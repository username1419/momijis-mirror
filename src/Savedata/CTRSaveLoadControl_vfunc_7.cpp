// C++ equivalent:
//   u8 CTRSaveLoadControl::vfunc_7(gfl2::heap::CtrHeapBase *pHeap, int a)
//   {
//       int r = FUN_003496b0(this->pSave);
//       if (r != 0 && this->pSave->result < 0)
//           nn::err::CTR::ThrowFatalErrAll(this->pSave->result, ...);
//       BackupHandle *p = (pHeap ? new (pHeap) BackupHandle(0x28) : 0);
//       this->field_0x1c = FUN_00455ee4(this, p, a, pHeap);
//       if (p != 0) p->vtable[1](p);
//       int r2 = FUN_00349950(this->pSave);
//       if (r2 != 0 && this->pSave->result < 0)
//           nn::err::CTR::ThrowFatalErrAll(this->pSave->result, ...);
//       return this->field_0x1c;
//   }
//
// Retail span 0x004555a8 (236 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_7Ev()
{
    IMPORT func_003496b0
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00346d1c
    IMPORT func_00455ee4
    IMPORT func_00349950
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #4]
    mov r7, r2
    bl func_003496b0
    cmp r0, #0
    beq |L_004555f8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #4]
    add r1, pc, #12
    add r0, r0, #65536
    add r0, r0, #2560
    ldr r0, [r0, #60]
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
|L_004555f8|
    mov r1, r6
    mov r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq |L_00455618|
    bl func_00346d1c
    mov r5, r0
|L_00455618|
    mov r3, r6
    mov r2, r7
    mov r1, r5
    mov r0, r4
    bl func_00455ee4
    cmp r5, #0
    strb r0, [r4, #28]
    beq |L_00455648|
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
|L_00455648|
    ldr r0, [r4, #4]
    bl func_00349950
    cmp r0, #0
    nop
    beq |L_0045568c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #4]
    add r1, pc, #12
    add r0, r0, #65536
    add r0, r0, #2560
    ldr r0, [r0, #60]
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
|L_0045568c|
    ldrb r0, [r4, #28]
    pop {r4, r5, r6, r7, r8, pc}
}
}
