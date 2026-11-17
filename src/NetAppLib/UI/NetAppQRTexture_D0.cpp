// NetAppLib::UI::NetAppQRTexture::~NetAppQRTexture (deleting) @ 0x00473918
// (retail span 0x00473918..0x00473940, 40 bytes, ending with the one-word
// literal pool the `ldr =` needs).
//
// Deleting destructor of the QR texture: republishes the fixed vptr 0x0064de14,
// releases the heap block whose pointer sits at +0x8 through
// gfl2::heap::GflHeapFreeMemoryBlock, and passes the object to operator delete.
// The remaining members are plain values, so nothing else is released.
//
// Image symbol: _ZN9NetAppLib2UI15NetAppQRTextureD0Ev
//
// Lane: asm. Destructor with a fixed vptr literal (0x0064de14) and one free call
// before operator delete; the vptr store has no source form, and the class's key
// function (the destructor, the first virtual declared in NetAppQRTexture.h) is
// defined by the D1 TU at 0x00473940, so this TU could not hold the vtable either.
//
// C++ equivalent:
//   ~NetAppQRTexture()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk8);   // +0x8, the owned block
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN9NetAppLib2UI15NetAppQRTextureD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, =0x0064de14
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
