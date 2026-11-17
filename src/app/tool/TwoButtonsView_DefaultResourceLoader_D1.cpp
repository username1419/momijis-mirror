// app::tool::TwoButtonsView::DefaultResourceLoader::~DefaultResourceLoader @
// 0x002f7a14 (retail span 0x002f7a14..0x002f7a38, 36 bytes).
// Complete-object destructor of the default resource loader: it republishes the
// class vptr and frees the loaded buffer at +0x08 through
// gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN3app4tool14TwoButtonsView21DefaultResourceLoaderD1Ev
//
// Lane: asm. It stores the vptr as the literal 0x00646a88 and belongs to the
// destructor group: one `~DefaultResourceLoader()` definition also emits D0 and D2,
// and only the D1 slot has a scatter region.
extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView21DefaultResourceLoaderD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646a88
    str r0, [r4]
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
}
}
