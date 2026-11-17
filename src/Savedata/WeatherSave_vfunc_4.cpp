// Savedata::WeatherSave::vfunc_4 @ 0x0044e1d0 (80-byte retail span,
// 0x0044e1d0..0x0044e220).
//
// Save interface slot +0x10: fills the eight leading payload words with -1 and
// clears the 0x100 bytes at +0x24.
//
// Image symbol: _ZN8Savedata11WeatherSave7vfunc_4Ev
//
// Lane: asm. Retail keeps a compiled-out assert inside the loop: the four
// `mov r3,#0`-`mov r0,r0` argument-setup instructions arm a call that is not
// emitted, and plain C++ cannot reproduce that dead block or the predicated
// `addlt`/`strlt`/`blt` loop body it sits in.
//
// C++ equivalent:
//   void WeatherSave::vfunc_4()
//   {
//       for (s32 i = 0; i < 8; i++) m_adwPayload04[i] = -1;
//       memset(m_unk024, 0, 0x100);
//   }
extern "C"
{
__asm void _ZN8Savedata11WeatherSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    mvn r6, #0
L_44e1e0
    cmp r4, #8
    addlt r0, r5, r4, lsl #2
    strlt r6, [r0, #4]
    blt L_44e204
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_44e204
    add r4, r4, #1
    cmp r4, #8
    bcc L_44e1e0
    add r0, r5, #36
    pop {r4, r5, r6, lr}
    mov r1, #256
    b __aeabi_memclr4
}
}
