// App::PokeList::PokeListJoinDraw::vfunc_32 @ 0x004c962c (176-byte retail span,
// 0x004c962c..0x004c96dc).
//
// UIInputListener slot 6 for the +0x80 subobject: routes the trigger bit 0x10
// to the selected cursor action and bit 0x20 to action 7 of the button manager,
// unless the list is not shown yet.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8vfunc2_6EPN4gfl22ui6ButtonE
//
// Lane: asm. `this` is the +0x80 subobject (retail subtracts 128), the pin has
// no parameter although r1 is the input object, and the bounded compare is a
// folded `movls`/`blls` pair.
//
// C++ equivalent:
//   bool PokeListJoinDraw::vfunc_32(void* pInput)
//   {
//       if (m_pSceneOwner == NULL) return false;          // +0x88
//       if (m_pMenuDraw->bUnk24 != 0) return true;         // +0xd0 -> +0x24
//       if (m_pMenu != NULL) func_002df484(m_pMenu);       // +0xc8
//       void* pButtonManager = func_004a8b9c(m_pTool);
//       if (func_004b5064(pInput, 0x10, 0) != 0)
//       {
//           if (m_pMenu == NULL) return true;
//           s32 sel = func_002df5e0(m_pMenu, 3);
//           if (sel <= 6) func_002f326c(pButtonManager, sel);
//       }
//       else if (func_004b5064(pInput, 0x20, 0) != 0)
//       {
//           func_002f326c(pButtonManager, 7);
//       }
//       return true;
//   }

extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw8vfunc2_6EPN4gfl22ui6ButtonE()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064
    IMPORT func_002df5e0
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq L_004c96d8
    ldr r0, [r4, #208]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne L_004c96d4
    ldr r0, [r4, #200]
    cmp r0, #0
    blne func_002df484
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r6, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_004c96ac
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_004c96d4
    mov r1, #3
    bl func_002df5e0
    cmp r0, #6
    mov r1, r0
    movls r0, r6
    blls func_002f326c
    b L_004c96d4
L_004c96ac
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_004c96d4
    mov r1, #7
    mov r0, r6
    bl func_002f326c
L_004c96d4
    mov r0, #1
L_004c96d8
    pop {r4, r5, r6, pc}
}
}
