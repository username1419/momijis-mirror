// NetEvent::BattleVideoPlayer::Event::Finish @ 0x0043734c (116-byte retail
// span, 0x0043734c..0x004373c0).
// Finish step of the replay event: it releases the work object at +0x64 through
// the stub 0x0043e9e8 and operator delete, destroys the objects at +0x50 and
// +0x3c through their vtables, and releases the heap at +0x68 through
// 0x003608b8. Each slot is cleared after it is released.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5Event6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Two releases are virtual calls through pointer members (+0x50 slot
// +0x4, +0x3c slot +0x2c) whose classes the header does not name, and the first
// passes the object to the raw stub 0x0043e9e8 before the operator delete; the
// class header only carries the ported slots, not these pointer types.
//
// C++ equivalent:
//   void Event::Finish()
//   {
//       if (m_pWork64 != NULL)
//       {
//           delete func_0043e9e8(m_pWork64);
//           m_pWork64 = NULL;
//       }
//       if (m_pUnk50 != NULL)
//       {
//           m_pUnk50->vfunc_1();   // +0x4
//           m_pUnk50 = NULL;
//       }
//       if (m_pUnk3c != NULL)
//       {
//           m_pUnk3c->vfunc_11();  // +0x2c
//           m_pUnk3c = NULL;
//       }
//       if (m_pHeap68 != NULL)
//       {
//           func_003608b8(m_pHeap68);
//           m_pHeap68 = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN8NetEvent17BattleVideoPlayer5Event6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0043e9e8
    IMPORT _ZdlPv
    IMPORT func_003608b8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #100]
    mov r5, #0
    cmp r0, #0
    beq L_00437370
    bl func_0043e9e8
    bl _ZdlPv
    str r5, [r4, #100]
L_00437370
    ldr r0, [r4, #80]
    cmp r0, #0
    beq L_0043738c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]
L_0043738c
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_004373a8
    ldr r1, [r0]
    ldr r1, [r1, #44]
    blx r1
    str r5, [r4, #60]
L_004373a8
    ldr r0, [r4, #104]
    cmp r0, #0
    beq L_004373bc
    bl func_003608b8
    str r5, [r4, #104]
L_004373bc
    pop {r4, r5, r6, pc}
}
}
