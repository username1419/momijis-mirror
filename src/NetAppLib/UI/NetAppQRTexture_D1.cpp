// NetAppLib::UI::NetAppQRTexture::~NetAppQRTexture @ 0x00473940 (retail span
// 0x00473940..0x00473964, 36 bytes: code plus the 4-byte vtable literal).
// Publishes the NetAppQRTexture vptr 0x0064de14 and frees the pixel block pointer at
// +0x8 through gfl2::heap::GflHeapFreeMemoryBlock, then leaves the object in r0 as a
// complete destructor does.
//
// Image symbol: _ZN9NetAppLib2UI15NetAppQRTextureD1Ev
//
// Embedded asm: the vptr store is a fixed pool literal with no relocatable _ZTV
// reference.
//
// C++ shape: GflHeapFreeMemoryBlock(pUnk8);

extern "C"
{
__asm void _ZN9NetAppLib2UI15NetAppQRTextureD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064de14
    str r0, [r4]
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
}
}
