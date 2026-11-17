// app::tool::ScrollPaneManager::~ScrollPaneManager @ 0x002fd75c (retail span
// 0x002fd75c..0x002fd7b0, 84 bytes, plus the 8-byte literal pool at
// 0x002fd7a8).
//
// Deleting destructor, vtable slot 0x18. It republishes the primary and the
// secondary vptr, erases the scroll-pane list rooted at +0x138 with
// nw::ut::internal::LinkListImpl::eraseRange, deletes the array at +0x148 with
// __aeabi_vec_delete using ScrollPane::~ScrollPane (0x002f213c) as the element
// destructor, frees the block at +0x144, runs app::ui::UIView::~UIView, and
// tail-branches to operator delete with `this`.
//
// Image symbol: _ZN3app4tool17ScrollPaneManagerD0Ev
//
// Lane: asm. It is a destructor and stores two fixed vptr literals: 0x00646cd8
// at +0x00 and 0x00646d44 at +0x80 (the literal plus 0x6c; ScrollPaneManager.h
// lists the secondary vtable base at 0x00646d40, so this value points four
// bytes into it).
//
// C++ equivalent:
//   ScrollPaneManager::~ScrollPaneManager()       // deleting, slot 0x18
//   {
//       vptr = 0x00646cd8;                                  // +0x00
//       vptrListener = 0x00646d44;                          // +0x80
//       m_unk138.eraseRange(pFirst, pSentinel);             // +0x138 list,
//                                                          // pFirst = /*+0x13c*/,
//                                                          // pSentinel = +0x13c
//       delete[] pScrollPanes;                              // +0x148, ScrollPane elements
//       gfl2::heap::GflHeapFreeMemoryBlock(pUnk144);         // +0x144
//       app::ui::UIView::~UIView();
//       operator delete(this);
//   }
//   ScrollPaneManager.h folds +0x13c, +0x144 and +0x148 into byte blobs
//   (m_unk13c, m_unk144), so those three names stay offsets.
extern "C"
{
__asm void _ZN3app4tool17ScrollPaneManagerD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZN2nw2ut8internal12LinkListImpl10eraseRangeEPNS0_12LinkListNodeES4_
    IMPORT func_00301810 // _ZdlPv (operator delete)
    IMPORT func_00301ab4 // __aeabi_vec_delete
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646cd8
    add r2, r4, #316
    add r1, r0, #108
    str r0, [r4]
    str r1, [r4, #128]
    ldr r1, [r4, #316]
    add r0, r4, #312
    bl _ZN2nw2ut8internal12LinkListImpl10eraseRangeEPNS0_12LinkListNodeES4_
    ldr r1, =0x002f213c
    ldr r0, [r4, #328]
    blx func_00301ab4
    ldr r0, [r4, #324]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
