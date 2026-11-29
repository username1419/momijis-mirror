// App::PokeList::PokeListSimpleDraw::DrawList @ 0x002eaf80 (128-byte retail
// span, 0x002eaf80..0x002eb000).
//
// Draw slot 0x60: appends the fade layout for one frame when the fade object is
// active, then draws the menu cursor under the parent node the caller passes.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw8DrawListEi
//
// Lane: asm. The pin declares no parameter while the body forwards r1 as the
// parent draw node of the two draw calls.
//
// C++ equivalent:
//   void PokeListSimpleDraw::DrawList(void* pParent)
//   {
//       G2DUtil* pG2d = func_004a8ba4(m_pTool);          // 0x004a8ba4
//       if (m_pFade != NULL && m_pFade->IsActive())      // +0x88, slot +0x1c
//           func_00318c54(pG2d, m_pUnk90, pParent, m_pUnk9c, 128, 0);
//       if (m_pMenu == NULL) return;                     // +0xc8
//       func_002df970(m_pMenu, pParent);
//   }

extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw8DrawListEi()
{
    IMPORT func_004a8ba4
    IMPORT func_00318c54
    IMPORT func_002df970
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    sub sp, sp, #8
    mov r5, r1
    bl func_004a8ba4
    mov r6, r0
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_002eafdc
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    beq L_002eafdc
    mov r0, #128
    mov r1, #0
    strd r0, [sp]
    ldr r1, [r4, #144]
    ldr r3, [r4, #156]
    mov r2, r5
    mov r0, r6
    bl func_00318c54
L_002eafdc
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002eaff8
    add sp, sp, #8
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_002df970
L_002eaff8
    add sp, sp, #8
    pop {r4, r5, r6, pc}
}
}
