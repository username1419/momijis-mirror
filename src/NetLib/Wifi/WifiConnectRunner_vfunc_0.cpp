// NetLib::Wifi::WifiConnectRunner vtable slot 0x0: record the connect result.
// Only a negative result value (or a value other than the "already connected"
// token 0xd8a0c4f5 while the flag at +0x28 is set) is stored; everything else
// just raises the "done" flag at +0x10.
// C++ equivalent:
//   void WifiConnectRunner::OnLoginResult(u32 *result)
//   {
//       m_cs2c.Enter();
//       if ((s32)*result < 0 && (!m_b28 || *result != 0xd8a0c4f5)) {
//           m_result1c = func_002884d4(result);
//           m_b0d = 1;
//       } else {
//           m_b10 = 1;
//       }
//       m_cs2c.Leave();
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner13OnLoginResultEPj()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_002884d4
    push    {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    add     r6, r0, #0x2c
    mov     r5, r1
    mov     r0, r6
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r5]
    mov     r7, #1
    ands    r0, r0, #0x80000000
    bpl     L_flag10
    ldrb    r0, [r4, #0x28]
    cmp     r0, #0
    beq     L_take
    ldr     r0, [pc, #44]
    ldr     r1, [r5]
    cmp     r1, r0
    bne     L_take
L_flag10
    strb    r7, [r4, #0x10]
    b       L_end
L_take
    mov     r0, r5
    bl      func_002884d4
    str     r0, [r4, #0x1c]
    strb    r7, [r4, #0xd]
L_end
    mov     r0, r6
    pop     {r4, r5, r6, r7, r8, lr}
    b       _ZN2nn2os15CriticalSection5LeaveEv
    DCD 0xd8a0c4f5
}
}
