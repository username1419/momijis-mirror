// gfl2::heap::GflHeapBase::GetHeapId @ 0x004b6c08 (retail span
// 0x004b6c08..0x004b6c10, 8 bytes).
// Returns the heap id word the object keeps at +0x4.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase9GetHeapIdEv
//
// Embedded asm: the retail bytes are carried as two DCD words (`ldr r0,[r0,#4]`,
// `bx lr`) so this TU needs no C++ definition, which could emit _ZTVGflHeapBase.
//
// C++: u32 GflHeapBase::GetHeapId() { return nUnk04; }
extern "C"
{
__asm void _ZN4gfl24heap11GflHeapBase9GetHeapIdEv()
{
    DCD 0xe5900004
    DCD 0xe12fff1e
}
}
