// C++ equivalent:
//   void CTRSaveLoadControl::AddInterface(SaveDataInterface *pData, u32 param)
//   {
//       if (this->count >= this->capacity) param = 0;
//       int n      = pData->GetEntryCount();
//       int align  = pData->GetAlignment();
//       int total  = 0;
//       for (int i = 0; i < n; i++) {
//           int sz = pData->GetEntrySize(i);
//           total += (sz + align - 1) & ~(align - 1);
//       }
//       DirectoryEntry *e = &this->pDirectory[this->count];
//       e->pData = pData;
//       e->field_0x0c = 0;
//       e->size = total;
//       FUN_00100d28(e->name, u"data:/", 16);     // wide-string copy
//       FUN_00100d6a(e->name, param, 10);         // wide-string append
//       this->count++;
//   }
//
// Retail span 0x0045598c (320 bytes).
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_2Ev()
{
    IMPORT func_00100d28
    IMPORT func_00100d6a
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r6, r0
    mov r7, r1
    mov fp, r2
    ldrd r0, [r6, #8]
    cmp r0, r1
    blt |L_004559bc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L_004559bc|
    ldr r0, [r7]
    ldr r1, [r0, #8]
    mov r0, r7
    blx r1
    mov r8, r0
    ldr r0, [r7]
    mov r5, #0
    ldr r1, [r0, #16]
    mov r0, r7
    blx r1
    cmp r8, #0
    mov r9, r0
    mov r4, #0
    subgt sl, r9, #1
    ble |L_00455a34|
|L_004559f8|
    ldr r0, [r7]
    mov r1, r4
    ldr r2, [r0, #12]
    mov r0, r7
    blx r2
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    add r0, r0, r9
    sub r0, r0, #1
    bic r0, r0, sl
    add r4, r4, #1
    cmp r8, r4
    add r5, r5, r0
    bgt |L_004559f8|
|L_00455a34|
    ldr r2, [r6, #8]
    ldr r3, [r6, #16]
    mov r1, #8
    mov r0, #0
    add r2, r2, r2, lsl #1
    mov r4, #16
    str r7, [r3, r2, lsl #4]
    ldr r3, [r6, #8]
    ldr r2, [r6, #16]
    add r3, r3, r3, lsl #1
    add r1, r1, r3, lsl #4
    add r1, r1, r2
    mov r2, r4
    str r0, [r1, #4]
    str r5, [r1]
    ldr r1, [r6, #8]
    ldr r0, [r6, #16]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #4
    add r0, r0, r1
    add r1, pc, #48
    blx func_00100d28
    ldr r1, [r6, #8]
    ldr r0, [r6, #16]
    mov r2, #10
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #4
    add r0, r0, r1
    mov r1, fp
    blx func_00100d6a
    ldr r0, [r6, #8]
    add r0, r0, #1
    str r0, [r6, #8]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    DCD 0x00610064
    DCD 0x00610074
    DCD 0x002f003a
    DCD 0x00000000
}
}
