// App::PokeList::PokeListSimpleFrame::CreateDraws @ 0x002eb120 (108-byte retail span,
// 0x002eb120..0x002eb18c; no literal pool).
// vtable slot 0x20: allocates the 0xf8-byte draw object out of the frame's heap,
// constructs and initialises it, points it back at the frame's listener word at
// +0x18, publishes it at +0x68 and +0x48 and clears the +0x6c flag.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame11CreateDrawsEv
//
// Lane: assembly. The C++ form of this body (see the shape below) reproduces the
// instruction sequence but not armcc's allocation: it keeps the new draw object in
// r5 and tests it with `movs`, where retail keeps it in r0 across the constructor
// call and tests it with `cmp`, and it publishes +0x68 before loading +0x44 where
// retail loads +0x44 first. The section measures 100 bytes against the 108-byte
// span. include/App/PokeList has no PokeListSimpleFrame header either, so the
// body is retail's instruction sequence verbatim.
#include <nn/types.h>

// C++ shape, with the fields named at their retail offsets:
//   void PokeListSimpleFrame::CreateDraws()
//   {
//       m_pDraw = new (m_pHeap->pHeap) PokeListSimpleDraw(m_pHeap, m_pUnk28);
//       func_002e84f4(m_pDraw, m_pUnk2c, m_pUnk5c, m_pUnk40, m_pUnk44);
//       *(void**)((u8*)m_pDraw + 0x88) = &m_unk18;
//       m_pView = m_pDraw;      // +0x48
//       m_unk6c = 0;            // +0x6c
//   }
extern "C"
{
__asm void _ZN3App8PokeList19PokeListSimpleFrame11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002eb000
    IMPORT func_002e84f4
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0, #8]
    mov r0, #248
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_002eb14c
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl func_002eb000
L_002eb14c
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
    ldr r1, [r4, #104]
    mov r0, r4
    str r1, [r0, #72]
    mov r0, #0
    strb r0, [r4, #108]
    pop {r3, r4, r5, pc}
}
}
