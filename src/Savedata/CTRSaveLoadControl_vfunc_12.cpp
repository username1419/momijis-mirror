// C++ equivalent:
//   void CTRSaveLoadControl::vfunc_12()
//   {
//       FUN_004562a0(this);                       // notify helper
//       if (FUN_00349950(this->pSave) != 0 && this->pSave->result < 0)
//           nn::err::CTR::ThrowFatalErrAll(this->pSave->result, ...);
//   }
//
// Retail span 0x00455b60 (88 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_12Ev()
{
    IMPORT func_004562a0
    IMPORT func_00349950
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    push {r4, lr}
    mov r4, r0
    bl func_004562a0
    ldr r0, [r4, #4]
    bl func_00349950
    cmp r0, #0
    beq |L_00455bb4|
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
    beq |L_00455bb4|
    pop {r4, lr}
    b _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
|L_00455bb4|
    pop {r4, pc}
}
}
