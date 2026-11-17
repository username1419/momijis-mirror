// gfl2::gfx::ctr::DisplayWindow::~DisplayWindow (deleting) @ 0x003503bc (retail
// span 0x003503bc..0x00350484, 200 bytes).
// Deleting destructor: publishes the DisplayWindow vptr, releases the two display
// buffers at +0x8 and +0xc through the current device (the two global slots are
// polled, with a third fallback), releases the objects at +0x20 and +0x24 through
// their slot 1, then forwards itself to the gfx core's slot 4.
//
// Image symbol: _ZN4gfl23gfx3ctr13DisplayWindowD0Ev
//
// Lane: asm, destructor. Fixed-literal vptr 0x00648da8 plus three pool words for
// the device slots; one C++ destructor emits the D0/D1 pair and
// `_ZTV13DisplayWindow`. The two-element loop reuses r4 as both the loop counter
// and the base-relative index (`add r1,r5,r4,lsl #2`), and the poll has retail's
// inlined `mov r0,r0` pad.
//
// C++ equivalent:
//   void DisplayWindow::D0()
//   {
//       for (u32 i = 0; i < 2; i++) device->Release(m_pBuffers[i]);
//       if (m_p20 != NULL) m_p20->vfunc_1();
//       if (m_p24 != NULL) m_p24->vfunc_1();
//       pCore->Release(this);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr13DisplayWindowD0Ev()
{
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [pc, #164]
    ldr r7, [pc, #164]
    ldr r8, [pc, #164]
    ldr r9, [pc, #164]
    str r0, [r5]
L_003503dc
    ldr r0, [r7]
    add r1, r5, r4, lsl #2
    cmp r0, #0
    ldreq r0, [r8]
    ldr r6, [r1, #8]
    cmpeq r0, #0
    bne L_00350410
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r9]
L_00350410
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r6
    blx r2
    add r4, r4, #1
    cmp r4, #2
    bcc L_003503dc
    ldr r0, [r5, #32]
    cmp r0, #0
    beq L_00350444
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00350444
    ldr r0, [r5, #36]
    cmp r0, #0
    beq L_0035045c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0035045c
    ldr r0, [r5, #4]
    mov r1, r5
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r2
    DCD 0x00648da8
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
