// gfl2::fs::ver6::ArcFileAccessor::GetDataCount @ 0x004b3b4c (retail span
// 0x004b3b4c..0x004b3b54, 8 bytes).
// Returns the accessor's name-table sub-object pointer advanced by 8; the body
// falls through into the shared reader at 0x004b3b54, which loads the pointer and
// reads its +8 halfword.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor12GetDataCountEv
//
// Lane: asm, unsplit span. The 8 bytes are `add r0,r0,#8` plus the interworking
// pad `mov r0,r0`; C++ emits neither the pad nor a fall-through into the next
// function, so nothing it compiles can fill the span.
//
// C++ equivalent:
//   u16 ArcFileAccessor::GetDataCount() { return pNameTable->w8; }
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor12GetDataCountEv()
{
    add r0, r0, #8
    mov r0, r0
}
}
