// gfl2::ui::CTR_Gyroscope::vfunc_9 @ 0x0034db20 (retail span
// 0x0034db20..0x0034db88, 104 bytes). vtable slot 0x24.
//
// Hands one nine-word report to func_001778d0 together with the device object
// at +0x04. The caller's record is copied word by word into a 36-byte stack
// temporary and that temporary is passed, so the callee gets a private copy
// rather than the caller's buffer.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope17SetRotationMatrixEPf
//
// Lane: asm. The nine word-by-word `ldr` / `str` moves through a 36-byte stack
// frame are what passing a record by value looks like here, and the pinned
// symbol declares no parameters while retail reads the record pointer from r1;
// no header models gfl2::ui::CTR_Gyroscope either.
//
// C++ equivalent:
//   void vfunc_9(UNK_TYPE* pReport)
//   {
//       UNK_TYPE copy[9];
//       for (s32 i = 0; i < 9; ++i)
//           copy[i] = pReport[i];
//       func_001778d0(*(void**)((u8*)this + 4), copy);   // identity not proven
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope17SetRotationMatrixEPf()
{
    IMPORT func_001778d0
    push {lr}
    ldr r3, [r1]
    sub sp, sp, #36
    mov r2, sp
    str r3, [sp]
    ldr r3, [r1, #4]
    str r3, [sp, #4]
    ldr r3, [r1, #8]
    str r3, [sp, #8]
    ldr r3, [r1, #12]
    str r3, [sp, #12]
    ldr r3, [r1, #16]
    str r3, [sp, #16]
    ldr r3, [r1, #20]
    str r3, [sp, #20]
    ldr r3, [r1, #24]
    str r3, [sp, #24]
    ldr r3, [r1, #28]
    str r3, [sp, #28]
    ldr r1, [r1, #32]
    str r1, [sp, #32]
    ldr r0, [r0, #4]
    mov r1, r2
    bl func_001778d0
    add sp, sp, #36
    pop {pc}
}
}
