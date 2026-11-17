// app::tool::TwoButtonsView::ResourceLoaderBase::~ResourceLoaderBase @
// 0x002f77a8 (36-byte retail span, 0x002f77a8..0x002f77cc; the last word is the
// vptr literal).
//
// Complete-object destructor of the resource loader held by TwoButtonsView. It
// republishes the vptr and frees the loaded buffer at +0x08 through
// gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN3app4tool14TwoButtonsView18ResourceLoaderBaseD1Ev
//
// Lane: asm. C++ stores the vptr as _ZTV<ResourceLoaderBase> + 8, while retail
// stores the fixed literal 0x00646a88, and one destructor definition emits the
// D0/D1 pair from a single body.
//
// C++ equivalent:
//   TwoButtonsView::ResourceLoaderBase::~ResourceLoaderBase()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_pBuffer08);   // +0x08
//   }

extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView18ResourceLoaderBaseD1Ev()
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
