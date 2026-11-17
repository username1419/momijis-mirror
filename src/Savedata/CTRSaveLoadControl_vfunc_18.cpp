// C++ equivalent:
//   void CTRSaveLoadControl::vfunc_18(void *pDst, SaveDataInterface *pData, bool skip13)
//   {
//       int n     = pData->GetEntryCount();
//       int align = pData->GetAlignment();
//       for (int i = 0; i < n; i++) {
//           if (skip13 && i == 13) continue;
//           u32 sz = pData->GetEntrySize(i);
//           memcpy(pDst, pData->GetEntryData(i), sz);
//           pDst = (u8 *)pDst + ((sz + align - 1) & ~(align - 1));
//       }
//   }
//
// Retail span 0x004557d4 (196 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_18Ev()
{
    IMPORT __aeabi_memcpy
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    mov r9, r2
    ldr r0, [r2]
    ldr r8, [sp, #40]
    ldr r1, [r0, #8]
    mov r0, r2
    blx r1
    mov r7, r0
    ldr r0, [r9]
    ldr r1, [r0, #16]
    mov r0, r9
    blx r1
    cmp r7, #0
    mov sl, r0
    mov r4, #0
    subgt fp, sl, #1
    ble |L_00455894|
|L_0045581c|
    cmp r8, #0
    cmpeq r4, #13
    beq |L_00455888|
    ldr r0, [r9]
    mov r1, r4
    ldr r2, [r0, #12]
    mov r0, r9
    blx r2
    mov r6, r0
    ldr r0, [r0]
    ldr r1, [r0, #12]
    mov r0, r6
    blx r1
    str r0, [sp]
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1
    mov r1, r0
    ldr r2, [sp]
    mov r0, r5
    bl __aeabi_memcpy
    ldr r0, [sp]
    add r0, r0, sl
    sub r0, r0, #1
    bic r0, r0, fp
    add r5, r5, r0
|L_00455888|
    add r4, r4, #1
    cmp r4, r7
    blt |L_0045581c|
|L_00455894|
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
