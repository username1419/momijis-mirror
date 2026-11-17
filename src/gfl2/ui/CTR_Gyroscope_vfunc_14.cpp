// gfl2::ui::CTR_Gyroscope::vfunc_14 @ 0x004b48dc (retail span
// 0x004b48dc..0x004b4920, 68 bytes). vtable slot 0x38.
//
// Asks the device for its current mode through func_00494b50 into a stack byte
// and reports the mode as 0, 1 or 2. Any value outside 0..2 is reported as 1,
// because the clamp arm ends by moving 1 into the return register.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope8vfunc_14Ev
//
// Lane: asm. The clamp arm opens with four `mov` into r3/r2/r1/r0 that nothing
// reads, then `mov r0, r0` before the real `mov r0, #1`; that dead argument
// shuffle is what armcc leaves behind here, and a source form cannot ask for
// it. No header models gfl2::ui::CTR_Gyroscope in any case.
//
// C++ equivalent:
//   s32 vfunc_14()
//   {
//       u8 mode;
//       func_00494b50(*(void**)((u8*)this + 4), &mode);   // identity not proven
//       if (mode == 0 || mode == 1 || mode == 2)
//           return mode;
//       return 1;
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope8vfunc_14Ev()
{
    IMPORT func_00494b50
    push {r3, lr}
    ldr r0, [r0, #4]
    mov r1, sp
    bl func_00494b50
    ldrb r0, [sp]
    cmp r0, #0
    cmpne r0, #1
    beq L_004b491c
    cmp r0, #2
    beq L_004b491c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
L_004b491c
    pop {r3, pc}
}
}
