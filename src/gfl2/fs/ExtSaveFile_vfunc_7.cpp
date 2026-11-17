// gfl2::fs::ExtSaveFile slot 7: GetSize() -- returns 0 when the file is
// not open or the CTR query reports a failure bit.
//
// C++ equivalent:
//   s64 gfl2::fs::ExtSaveFile::GetSize()
//   {
//     s64 size = 0;
//     if (this->IsOpen() &&
//         (nn::fs::detail::FileBase::TryGetSize(&this->file, &size) & 0x80000000))
//       size = 0;
//     return size;
//   }
//
// Retail span 0x004b291c..0x004b2970 (84 bytes).
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile7vfunc_7Ev()
{
    IMPORT func_004912a0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    sub sp, sp, #8
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_004b2968
    mov r0, #0
    mov r1, r0
    strd r0, [sp]
    mov r1, sp
    add r0, r4, #12
    bl func_004912a0
    and r0, r0, #-2147483648
    cmp r0, #0
    ldrdge r0, [sp]
    movlt r0, #0
L_004b2968
    add sp, sp, #8
    pop {r4, pc}
}
}
