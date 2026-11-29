// App::PokeList::PokeListJoinFrame::CreateDraws @ 0x002e9428 (180-byte retail span,
// 0x002e9428..0x002e94dc; no literal pool).
// vtable slot 0x20: builds the frame's two sub views. The 0x100-byte join view and
// the 0xb8-byte upper view are allocated from the frame's heap, constructed with
// the frame's heap wrapper and +0x28 word, initialised from the frame's resources
// and published at +0x68 and +0x6c; the join view then receives the frame's
// listener word at +0x18.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame11CreateDrawsEv
//
// Lane: assembly. Retail closes the span with an interworking pad (`mov r0,r0`,
// 0xe1a00000) after the pop-and-return, which no C++ body emits; the compiled
// section would be four bytes short of the 180-byte span and move every later
// function.
#include <App/PokeList/PokeListJoinFrame.h>

// C++ shape:
//   void PokeListJoinFrame::CreateDraws()
//   {
//       m_pDraw = new (m_pHeap->pHeap) JoinView(m_pHeap, m_pUnk28);      // 0x100 bytes
//       func_002e84f4(m_pDraw, m_pUnk2c, m_pUnk5c, m_pUnk40, m_pUnk44);
//       *(void**)((u8*)m_pDraw + 0x88) = &m_unk18;
//       m_pUpperDraw = new (m_pHeap->pHeap) UpperView(m_pHeap, m_pUnk28); // 0xb8 bytes
//       func_002eb744(m_pUpperDraw, m_pUnk2c, m_pUnk5c, m_pUnk40, m_pUnk44);
//       func_002ee1fc(m_pDraw, m_pUpperDraw);
//   }
extern "C"
{
__asm void _ZN3App8PokeList17PokeListJoinFrame11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002e9210
    IMPORT func_002e84f4
    IMPORT func_002eb944
    IMPORT func_002eb744
    IMPORT func_002ee1fc
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r5, [r0, #8]
    mov r0, #256
    mov r1, r5
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_002e9458
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl func_002e9210
L_002e9458
    ldr r1, [r4, #68]
    str r0, [r4, #104]
    str r1, [sp]
    ldr r1, [r4, #44]
    ldr r2, [r4, #92]
    ldr r3, [r4, #64]
    bl func_002e84f4
    ldr r0, [r4, #104]
    add r1, r4, #24
    str r1, [r0, #136]
    mov r1, r5
    mov r0, #184
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e94a4
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl func_002eb944
L_002e94a4
    ldr r1, [r4, #68]
    str r0, [r4, #108]
    str r1, [sp]
    ldr r1, [r4, #44]
    ldr r2, [r4, #92]
    ldr r3, [r4, #64]
    bl func_002eb744
    ldrd r0, [r4, #104]
    nop
    bl func_002ee1fc
    ldr r1, [r4, #104]
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r0, r0
}
}
