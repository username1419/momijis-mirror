// gfl2::fs::ExtSaveFile slot 11: true when the open mode at +0x24 is 1
// or 2 (write / read-write).
//
// C++ equivalent:
//   bool gfl2::fs::ExtSaveFile::IsWriteMode()
//   {
//     if (!this->IsOpen()) return false;
//     return this->field_0x24 == 1 || this->field_0x24 == 2;
//   }
//
// Retail span 0x004b2970..0x004b29c4 (84 bytes).
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile11IsWriteModeEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldrbne r0, [r4, #36]
    cmpne r0, #0
    beq L_004b29c0
    cmp r0, #1
    cmpne r0, #2
    moveq r0, #1
    beq L_004b29c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b29c0
    pop {r4, pc}
}
}
