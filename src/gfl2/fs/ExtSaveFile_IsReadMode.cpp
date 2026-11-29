// gfl2::fs::ExtSaveFile::IsReadMode @ 0x004b28c0 (vtable slot 0x28, 92-byte retail
// span, 0x004b28c0..0x004b291c).
//
// Reports whether the open file was opened for read access: after IsOpen()
// (vtable slot 0x24) the mode byte at +0x24 answers 0 with true and 1 or 2 with
// false, and any other value falls through the tail to false as well.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile10IsReadModeEv
//
// Lane: asm. The last branch of the mode test runs into the four zero moves and
// the `mov r0,r0` barrier of an assertion whose body retail compiled out, then
// into `mov r0,#0`; writing `return false;` loses both the moves and the
// barrier. ExtSaveFile.h also declares the slot and IsOpen as `void`, and models
// +0x24 as `u8 m_unk24[0x4]`.
//
// C++ equivalent:
//   bool gfl2::fs::ExtSaveFile::IsReadMode()
//   {
//       if (!this->IsOpen())                 // slot 0x24
//           return false;
//       u8 mode = this->m_unk24[0];          // +0x24
//       if (mode == 0)                       // read access
//           return true;
//       if (mode == 1 || mode == 2)          // write, commit
//           return false;
//       return false;                        // the compiled-out assertion path
//   }
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile10IsReadModeEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_004b2918
    ldrb r0, [r4, #36]
    cmp r0, #0
    moveq r0, #1
    beq L_004b2918
    cmp r0, #1
    cmpne r0, #2
    moveq r0, #0
    beq L_004b2918
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b2918
    pop {r4, pc}
}
}
