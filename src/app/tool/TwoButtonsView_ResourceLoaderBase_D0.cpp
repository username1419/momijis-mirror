// app::tool::TwoButtonsView::ResourceLoaderBase::~ResourceLoaderBase @
// 0x002f7780 (retail span 0x002f7780..0x002f77a8, 40 bytes, plus the 4-byte
// vptr literal at 0x002f77a4).
//
// Deleting destructor, vtable slot 0x04. It republishes the class vptr literal
// 0x00646a88, frees the buffer at +0x08 with
// gfl2::heap::GflHeapFreeMemoryBlock, and tail-branches to operator delete with
// `this`.
//
// Image symbol: _ZN3app4tool14TwoButtonsView18ResourceLoaderBaseD0Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x00646a88 at
// +0x00.
//
// C++ equivalent:
//   ResourceLoaderBase::~ResourceLoaderBase()     // deleting, slot 0x04
//   {
//       vptr = 0x00646a88;                        // +0x00
//       gfl2::heap::GflHeapFreeMemoryBlock(m_pBuffer);   // m_pBuffer is +0x08
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView18ResourceLoaderBaseD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, =0x00646a88
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
