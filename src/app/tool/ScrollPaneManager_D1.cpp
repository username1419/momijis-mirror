// app::tool::ScrollPaneManager::~ScrollPaneManager @ 0x002fd7b0 (80-byte retail
// span, 0x002fd7b0..0x002fd800; the last two words are vptr pool literals).
// Complete-object destructor, vtable slot 0x14: publishes both vptrs (the primary
// object and the app::ui::UIInputListener sub-object at +0x80), erases the node
// list at +0x138, releases the button list through the deleting helper and frees
// the scratch block at +0x144, then runs the app::ui::UIView destructor.
//
// Image symbol: _ZN3app4tool17ScrollPaneManagerD1Ev
//
// Embedded asm: the destructor stores the two fixed vptr literals 0x00646cd8 and
// 0x00646d44; C++ would reference _ZTV<Class> and _ZTV<UIInputListener-in-Class>,
// which have no scatter region, and ~Class(){} would also define the deleting
// variant in the same TU.
extern "C"
{
// C++ shape: vptr = 0x00646cd8; inputListener.vptr = 0x00646cd8 + 108;
//            list.eraseRange(&list.head, &list.end); delete[] pButtonList;
//            GflHeapFreeMemoryBlock(pScratch); app::ui::UIView::~UIView();
__asm void _ZN3app4tool17ScrollPaneManagerD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZN2nw2ut8internal12LinkListImpl10eraseRangeEPNS0_12LinkListNodeES4_
    IMPORT func_00301ab4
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
    pop {r4, lr}
    b _ZN3app2ui6UIViewD1Ev
}
}
