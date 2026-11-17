// app::tool::ResourceLoader::~ResourceLoader @ 0x002f7570 (retail span
// 0x002f7570..0x002f7594, 36 bytes, plus the 4-byte vptr literal at
// 0x002f7590).
//
// Complete-object destructor, vtable slot 0x00. It republishes the class vptr
// literal 0x00646a78 and releases the buffer at +0x08 with
// gfl2::heap::GflHeapFreeMemoryBlock, then leaves `this` in r0. ResourceLoader
// is the abstract async-resource request interface, so this is the destructor
// every concrete loader's teardown ends in.
//
// Image symbol: _ZN3app4tool14ResourceLoaderD1Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x00646a78 at
// +0x00, a value that belongs to the vtable data tail rather than to any source
// form.
//
// C++ equivalent:
//   ResourceLoader::~ResourceLoader()             // complete object, slot 0x00
//   {
//       vptr = 0x00646a78;                        // +0x00
//       gfl2::heap::GflHeapFreeMemoryBlock(m_pBuffer);   // m_pBuffer is +0x08
//   }
extern "C"
{
__asm void _ZN3app4tool14ResourceLoaderD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646a78
    str r0, [r4]
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
}
}
