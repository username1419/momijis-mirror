// app::tool::ResourceLoader deleting destructor (vtable slot 1).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   app::tool::ResourceLoader::~ResourceLoader()            // deleting variant
//   {
//     this->vptr = &app::tool::ResourceLoader_vtbl;  // literal 0x00646a78 = vtable+8
//     gfl2::heap::GflHeapFreeMemoryBlock(this->pBuffer, NULL);
//   }                                              // then free this
//
// Retail span 0x002f7548..0x002f7570 (40 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZN3app4tool14ResourceLoaderD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, =0x00646a78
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
