// NetAppLib::System::ApplicationWorkBase::vfunc_1 @ 0x0047aa88 (160-byte retail
// span, 0x0047aa88..0x0047ab28, ending with the vtable word 0x0064e160).
//
// Vtable slot +0x4: destroys the work object. It republishes the class vtable,
// releases the two owned objects at +0x14 and +0x10 through their vtable slot +4,
// releases the two heap blocks at +0xc and +0x4, and then frees itself.
//
// Image symbol: _ZN9NetAppLib6System19ApplicationWorkBase7vfunc_1Ev
//
// Lane: asm. The body opens with the fixed vptr literal 0x0064e160 and mixes the
// two `operator delete` calls with the members' virtual release slots, so a C++
// destructor cannot keep the pinned `vfunc_1` name nor its `D0`-style module.
//
// C++ equivalent:
//     void vfunc_1()
//     {
//         m_pVptr = (void*)0x0064e160;             // +0x0
//         if (m_pUnk14 != NULL) { m_pUnk14->Release(); m_pUnk14 = NULL; }  // +0x14
//         if (m_pUnk10 != NULL) { m_pUnk10->Release(); m_pUnk10 = NULL; }  // +0x10
//         if (m_unk0c != NULL) { func_003608b8(m_unk0c); m_unk0c = NULL; } // +0xc
//         if (m_pUnk08 != NULL) { m_pUnk08->Release(); m_pUnk08 = NULL; }  // +0x8
//         if (m_unk04 != NULL) { func_003608b8(m_unk04); m_unk04 = NULL; } // +0x4
//         operator delete(this);
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System19ApplicationWorkBase7vfunc_1Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003608b8
    ldr r1, [pc, #148]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #20]
    mov r5, #0
    cmp r0, #0
    beq |L0047aab8|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #20]
|L0047aab8|
    ldr r0, [r4, #16]
    cmp r0, #0
    beq |L0047aad4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
|L0047aad4|
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0047aae8|
    bl func_003608b8
    str r5, [r4, #12]
|L0047aae8|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0047ab04|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
|L0047ab04|
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0047ab18|
    bl func_003608b8
    str r5, [r4, #4]
|L0047ab18|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e160
}
}
