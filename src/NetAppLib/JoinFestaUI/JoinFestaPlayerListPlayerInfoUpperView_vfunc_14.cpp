// NetAppLib::JoinFestaUI::JoinFestaPlayerListPlayerInfoUpperView::vfunc_14
// @ 0x0046d418 (128-byte retail span, 0x0046d418..0x0046d498, ending with the
// literal pool word).
//
// Vtable slot +0x38: submits the info pane for the player index it is given,
// while the window-visible flag at +0xc8 is set, and mirrors that flag into bit 0
// of the player-icon pane's byte at +0x44.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView8vfunc_14Ev
//
// Lane: asm. The player index arrives in r1 (`mov r6, r1`, then passed as the
// second argument of func_00318c54) while the pinned symbol mangles no
// parameters.
//
// C++ equivalent:
//     void vfunc_14(u32 playerIndex)             // the pin spells no parameters
//     {
//         UNK_TYPE* pPane = func_004aac60(m_pUnk60, 0);
//         IconPane* pIcon = func_004b56f0(pPane, 0x212);   // icon pane, byte +0x44
//         if (bUnkC8 != 0)                       // +0xc8
//         {
//             func_00318c54(pPane, playerIndex, pUnkA0->pUnk2c, 0x80, 0);
//         }
//         if (pIcon != NULL)
//         {
//             pIcon->bUnk44 = (pIcon->bUnk44 & 0xfe) | bUnkC8;
//         }
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView8vfunc_14Ev()
{
    IMPORT func_004aac60
    IMPORT func_004b56f0
    IMPORT func_00318c54
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r6, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    mov r7, r0
    mov r1, #0
    bl func_004aac60
    ldr r1, =0x00000212
    bl func_004b56f0
    mov r5, r0
    ldrb r0, [r4, #0xc8]
    cmp r0, #0
    beq |L46d470|
    ldr r0, [r4, #0xa0]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r0, #0x2c]
    strd r2, [sp]
    mov r2, r6
    mov r0, r7
    bl func_00318c54
|L46d470|
    cmp r5, #0
    beq |L46d48c|
    ldrb r1, [r5, #0x44]
    ldrb r0, [r4, #0xc8]
    and r1, r1, #0xfe
    orr r0, r0, r1
    strb r0, [r5, #0x44]
|L46d48c|
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
