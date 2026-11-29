// gfl2::fs::FsCtrBackupFile::GetPosition @ 0x004b2c6c (vtable slot 0x20, 36-byte
// retail span, 0x004b2c6c..0x004b2c90).
//
// Returns the s64 at +0x10, the position pair Open clears, when the file is
// open, and nothing when it is not: the pair is only loaded on the open path, so
// a closed file answers whatever the IsOpen call left in r0.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile11GetPositionEv
//
// Lane: asm. The closed path never writes the return pair, which no `return 0`
// shape produces (both halves would need a zeroing instruction that retail does
// not contain), and the header declares GetPosition plus IsOpen as `void`.
//
// C++ equivalent:
//   s64 gfl2::fs::FsCtrBackupFile::GetPosition()
//   {
//       s64 position = 0;                    // +0x10, the header's m_unk10 blob
//       if (this->IsOpen())                  // slot 0x24
//           position = this->m_unk10;        // the pair, read as one s64
//       return position;
//   }
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile11GetPositionEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldrdne r0, [r4, #16]
    pop {r4, pc}
}
}
