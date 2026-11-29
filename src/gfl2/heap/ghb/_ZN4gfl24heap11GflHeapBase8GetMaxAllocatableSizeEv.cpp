// gfl2::heap::GflHeapBase::GetMaxAllocatableSize @ 0x003605a4 (retail span
// 0x003605a4..0x003605ac, 8 bytes; both words are DCD, there is no literal pool).
//
// vtable slot 0x2c of the base table: the default answer of 0. The words are kept
// as DCD so the slot stays pinned at 0x003605a4 without a C++ virtual definition in
// this TU.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase21GetMaxAllocatableSizeEv
//
// Lane: asm. The two words are the encodings of `mov r0, #0` (0xe3a00000) and
// `bx lr` (0xe12fff1e); include/gfl2/heap/GflHeapBase.h declares the slot as
// `virtual UNK_RETURN GetMaxAllocatableSize()`, so a C++ body would have to choose a concrete
// return type that nothing in the image proves.
//
// C++ equivalent:
//   UNK_RETURN GflHeapBase::GetMaxAllocatableSize() { return 0; }   // vtable slot 0x2c
extern "C"
{
__asm void _ZN4gfl24heap11GflHeapBase21GetMaxAllocatableSizeEv()
{
    DCD 0xe3a00000
    DCD 0xe12fff1e
}
}
