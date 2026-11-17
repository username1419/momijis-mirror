// gfl2::ui::CTR_DeviceManager::~CTR_DeviceManager @ 0x0034f004 (retail span
// 0x0034f004..0x0034f0d4, 208 bytes; the two 0xe320f000 words inside are armcc
// nops).
// Deleting destructor: republish the vtable, shut down the six devices, free the
// four heap members at +0x150..+0x15c, chain into the base
// DeviceManager::~DeviceManager and hand the object to operator delete. Runs when
// the device manager releases the CTR implementation.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManagerD0Ev
//
// Lane: asm, destructor. The vptr is a fixed literal (0x00648a64) with no
// placeable `_ZTVCTR_DeviceManager`, and the release of the +0x158 member carries
// two armcc-inserted `nop`s between its call and the delete that no source
// statement sequence produces.
//
// C++ sketch: for each of the six devices call its release slot, delete the four
// heap members with the null guards retail has, then chain to the base
// destructor and operator delete.

extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManagerD0Ev()
{
    IMPORT func_0034e0a0
    IMPORT func_0034ddec
    IMPORT func_0034de80
    IMPORT func_0034e2f4
    IMPORT func_0034e494
    IMPORT func_0034e0dc
    IMPORT func_00179998
    IMPORT _ZdlPv
    IMPORT func_00178ec4
    IMPORT _ZN4gfl22ui13DeviceManagerD1Ev
    ldr r1, [pc, #196]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    mov r1, #0
    bl func_0034e0a0
    mov r1, #0
    mov r0, r4
    bl func_0034ddec
    mov r1, #0
    mov r0, r4
    bl func_0034de80
    mov r1, #0
    mov r0, r4
    bl func_0034e2f4
    mov r1, #0
    mov r0, r4
    bl func_0034e494
    mov r1, #0
    mov r0, r4
    bl func_0034e0dc
    ldr r0, [r4, #336]
    mov r5, #0
    cmp r0, #0
    beq L_0034f074
    bl func_00179998
    bl _ZdlPv
    str r5, [r4, #336]
L_0034f074
    ldr r0, [r4, #340]
    cmp r0, #0
    beq L_0034f088
    bl _ZdlPv
    str r5, [r4, #340]
L_0034f088
    ldr r0, [r4, #344]
    cmp r0, #0
    beq L_0034f0a8
    bl func_00178ec4
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #344]
L_0034f0a8
    ldr r0, [r4, #348]
    cmp r0, #0
    beq L_0034f0bc
    bl _ZdlPv
    str r5, [r4, #348]
L_0034f0bc
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManagerD1Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
 DCD 0x00648a64
}
}
