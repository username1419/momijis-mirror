// Savedata::FinderStudioSave::vfunc_4 @ 0x0045364c (308-byte retail span,
// 0x0045364c..0x00453780).
// Resets the photo-studio save block: clears the 0x80-byte studio flags at +0x40,
// builds the default heroine dress-up parameter on the stack, assigns it to the
// three stored dress-up slots, resets the photo slot and marks the usable-photo
// and unlocked-slot tables as free. The slot runs when a save block is reset.
//
// Image symbol: _ZN8Savedata16FinderStudioSave7vfunc_4Ev
//
// Lane: asm, register allocation. Retail keeps a dead block in front of the slot
// assign loop (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3; mov r0,r0`) whose
// `mov r0, r0` interworking barrier no source form reproduces, and it counts the
// 12-parameter fill with a two-increment loop armcc does not rebuild from the
// array write. Both are shapes notes/asm_to_cpp.md lists as unreachable.
//
// C++ equivalent (payload-relative offsets; the block starts at object +0x04):
//   void FinderStudioSave::vfunc_4()
//   {
//       memset(m_payload04 + 0x3c, 1, 0x80);      // object +0x40
//       m_dwUnk04 = 0;
//       u8 param[0x28];                           // stack dress-up parameter
//       for (u32 i = 0; i < 12; i++) *(u16*)(param + i * 2) = 0xffff;
//       param[0x26] = 0;
//       param[0x27] = 0;
//       func_003ffa54(param);                     // default heroine parameter
//       for (u32 i = 0; i < 3; i++)
//           func_003f87d0(m_payload04 + i * 0x10, param);  // dress-up slot assign
//       func_004d1c50(m_payload04 + 0x34);        // photo-studio slot reset
//       m_payload04[0x38] = 1;
//       m_payload04[0x39] = 1;
//       m_payload04[0x3a] = 1;
//       memset(m_payload04 + 0xbc, 1, 0x40);      // four usable-photo pages
//       memset(m_payload04 + 0xfc, 1, 0x40);
//       memset(m_payload04 + 0x13c, 1, 0x40);
//       memset(m_payload04 + 0x17c, 1, 0x40);
//       memset(m_payload04 + 0x1bc, 1, 0x20);     // unlocked slots
//   }
extern "C"
{
__asm void _ZN8Savedata16FinderStudioSave7vfunc_4Ev()
{
    IMPORT __aeabi_memset
    IMPORT func_003ffa54
    IMPORT func_003f87d0
    IMPORT func_004d1c50
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    sub sp, sp, #44
    mov r2, #1
    mov r1, #128
    add r0, r0, #64
    bl __aeabi_memset
    mov ip, #0
    mvn r0, #0
    str ip, [r6, #4]
    strh r0, [sp]
    strh r0, [sp, #4]
    mov r1, sp
    mov r3, ip
    mov r2, ip
    strh r0, [sp, #2]
    strh r0, [sp, #6]
    strh r0, [sp, #8]
|L_00453694|
    add r4, r1, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r1, r3, lsl #1
    strh r0, [r4, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r0, [r5, #10]
    bcc |L_00453694|
    strb ip, [r1, #38]
    mov r0, r1
    strb ip, [r1, #39]
    bl func_003ffa54
    mov r7, sp
    mov r5, r6
    mov r4, #0
|L_004536d4|
    cmp r4, #3
    bcc |L_004536f0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L_004536f0|
    add r0, r5, r4, lsl #4
    add r0, r0, #8
    mov r1, r7
    bl func_003f87d0
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #3
    bcc |L_004536d4|
    add r0, r6, #56
    bl func_004d1c50
    mov r0, #1
    strb r0, [r6, #60]
    strb r0, [r6, #61]
    mov r2, r0
    strb r0, [r6, #62]
    mov r1, #64
    add r0, r6, #192
    bl __aeabi_memset
    mov r2, #1
    mov r1, #64
    add r0, r6, #256
    bl __aeabi_memset
    mov r2, #1
    mov r1, #64
    add r0, r6, #320
    bl __aeabi_memset
    mov r2, #1
    mov r1, #64
    add r0, r6, #384
    bl __aeabi_memset
    mov r2, #1
    mov r1, #32
    add r0, r6, #448
    bl __aeabi_memset
    add sp, sp, #44
    pop {r4, r5, r6, r7, pc}
}
}
