// gfl2::fs::FileBase::vfunc_2: waits for the pending file object at +0x4,
// merges its close Result into the returned Result pair.
//
// C++ equivalent:
//   Result FileBase::vfunc_2()
//   {
//     Result r;
//     if (this->pFile == NULL) { r.AddError(Result::RESULT_FILE_NOT_OPEN); }
//     else {
//       r.Merge(this->pFile->Close());
//       delete this->pFile;
//       this->pFile = NULL;
//     }
//     return r;
//   }
//
// Retail span 0x0034b6a0..0x0034b728 (136 bytes).
extern "C"
{
__asm void _ZN4gfl22fs8FileBase7vfunc_2Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_00344ee8
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r5, r0
    mov r4, r1
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_0034b70c
    add r0, sp, #8
    bl func_00344ee8
    ldr r2, [sp]
    ldrd r0, [sp, #8]
    orr r0, r0, r2
    str r0, [sp]
    ldr r0, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0034b718
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
    b L_0034b718
L_0034b70c
    ldr r0, [sp]
    orr r0, r0, #0x4000000
    str r0, [sp]
L_0034b718
    ldrd r0, [sp]
    strd r0, [r5]
    add sp, sp, #20
    pop {r4, r5, pc}
}
}
