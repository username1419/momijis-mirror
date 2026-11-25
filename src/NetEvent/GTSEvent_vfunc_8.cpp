// NetEvent::GTS::GTSEvent::vfunc_8 @ 0x0043b200 (192-byte retail span,
// 0x0043b200..0x0043b2c0).
// Vtable slot +0x20, the GTS event's start: it arms the event (state 2), records
// the three request bytes at +0x34..+0x36 and, when the +0x38 GTS process is
// already there, pushes the request into it. The 0xff request byte takes the
// other arm, which asks the GameManager for the GTS manager and queues/plays the
// request through the +0x48 interface. Request 0xfe arms the event and stops.
//
// Image symbol: _ZN8NetEvent3GTS8GTSEvent7vfunc_8Eiii
//
// Lane: asm. Retail carries two literal `nop` (0xe320f000) instructions inside
// the body at +0x80 (before the first GameManager call of the 0xff arm) and
// +0x9c (between `mov r1, sp` and the func_004ae798 call); armcc 4.1 emits no
// nop from any source form, so no C++ spelling can fill the span. The 232-byte
// stack frame the second arm builds its request struct in is part of the same
// schedule.
//
// C++ equivalent:
//   void GTSEvent::vfunc_8(u32 mode, u32 kind, u32 value)   // +0x20
//   {
//       m_state8 = 2;
//       bUnk34 = (u8)mode;
//       if (mode == 0xfe) return;
//       if (m_pGtsProcess38 == NULL) return;
//       bUnk35 = (u8)kind;
//       bUnk36 = (u8)value;
//       m_pGtsProcess38->dwUnk3c = kind;
//       m_pGtsProcess38->dwUnk40 = value;
//       if (kind == 0xff)
//       {
//           // queue the request through the process's +0x48 interface
//       }
//       else
//       {
//           // hand the request to the GTS manager of the GameManager
//       }
//       m_pGtsProcess38->bUnk44 = (kind == 0xff) ? 0 : 1;
//   }
extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEvent7vfunc_8Eiii()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003270e0
    IMPORT func_0044ab80
    IMPORT func_004ae798
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #232
    mov r0, #2
    str r0, [r4, #8]
    cmp r1, #254
    strb r1, [r4, #52]
    beq L_0043b278
    ldr r0, [r4, #56]
    strb r2, [r4, #53]
    strb r3, [r4, #54]
    cmp r0, #0
    beq L_0043b278
    add r5, r0, #60
    add r6, r0, #72
    strd r2, [r5]
    ldrb r1, [r4, #53]
    cmp r1, #255
    beq L_0043b280
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r3, [r4, #54]
    ldrb r2, [r4, #53]
    mov r1, r6
    ldr r0, [r0, #4]
    add r0, r0, #16384
    add r0, r0, #388
    bl func_0044ab80
    mov r0, #1
L_0043b274
    strb r0, [r5, #8]
L_0043b278
    add sp, sp, #232
    pop {r4, r5, r6, pc}
L_0043b280
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r1, [r4, #54]
    ldr r0, [r0, #12]
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    ldr r0, [r6]
    mov r1, sp
    ldr r2, [r0]
    mov r0, r6
    blx r2
    mov r0, #0
    b L_0043b274
}
}
