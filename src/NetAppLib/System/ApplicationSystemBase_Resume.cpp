// NetAppLib::System::ApplicationSystemBase::Resume @ 0x0047bbbc (52-byte retail
// span, 0x0047bbbc..0x0047bbf0).
//
// Vtable slot +0x24: clears the suspended byte at +0x48 and, when the frame proc
// at +0x38 exists, resumes it through vtable slot +0x20 and clears the byte at
// +0x24 of the object at +0x3c.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv
//
// Lane: asm. The frame proc at +0x38 is the forward-declared `CellSuper`, which
// has no class header, so its slot +0x20 has no declaration to call; retail also
// saves r6 although the body never touches it, so the C++ register set cannot
// match either.
//
// C++ equivalent:
//     void Resume()
//     {
//         m_bSuspended = 0;                        // +0x48
//         if (m_pFrameProc != NULL)                // +0x38
//         {
//             m_pFrameProc->Suspend();             // +0x20
//             m_pUnk3c->bUnk24 = 0;                // +0x3c / +0x24
//         }
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    mov r5, #0
    strb r5, [r4, #72]
    cmp r0, #0
    beq |L0047bbec|
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    ldr r0, [r4, #60]
    strb r5, [r0, #36]
|L0047bbec|
    pop {r4, r5, r6, pc}
}
}
