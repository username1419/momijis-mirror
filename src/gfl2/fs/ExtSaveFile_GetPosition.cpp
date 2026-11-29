// gfl2::fs::ExtSaveFile::GetPosition @ 0x004b288c (vtable slot 0x20, 36-byte retail
// span, 0x004b288c..0x004b28b0).
//
// Returns the s64 at +0x10 when the file is open, and nothing when it is not:
// the position word pair is only loaded on the open path, so a closed file
// answers whatever the IsOpen call left in r0.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile11GetPositionEv
//
// Lane: asm. The closed path never writes the return pair, which is not a shape
// any `return 0` or `if (open) return ...; return 0;` produces (both need a
// `moveq` on r0 and a second on the high half). ExtSaveFile.h also declares
// GetPosition and IsOpen as `void`, so the conditional `IsOpen()` test has no type
// to compile against.
//
// C++ equivalent:
//   s64 gfl2::fs::ExtSaveFile::GetPosition()
//   {
//       s64 position = 0;                    // +0x10, the header's m_unk10 blob
//       if (this->IsOpen())                  // slot 0x24
//           position = this->m_unk10;        // the pair, read as one s64
//       return position;
//   }
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile11GetPositionEv()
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
