// PokeTool::PokeModelAllocator::vfunc_6 @ 0x004440ac (60-byte retail span,
// 0x004440ac..0x004440e8).
//
// Bump allocator: it returns base(+0x08) + offset(+0x0c) and grows the offset by the requested
// size; when the grown offset passes the limit argument the returned pointer is cleared to 0.
//
// Image symbol: _ZN8PokeTool18PokeModelAllocator7vfunc_6Ej
//
// Lane: asm. The body reads the size in r1 and the limit in r3 while the pin spells no
// parameters, and it keeps the compiled-out assert block (four zeroed registers plus a
// `mov r0, r0` barrier) on the over-limit path. Both the repin and those instructions block a
// C++ source form.
//
// C++ equivalent:
//   void* PokeTool::PokeModelAllocator::vfunc_6(s32 size, s32, s32 limit)
//   {
//       u8* pBase = m_pBase08;
//       s32 offset = m_offset0c + size;
//       void* pResult = pBase + m_offset0c;
//       m_offset0c = offset;
//       if (offset > limit)
//       {
//           pResult = NULL;
//       }
//       return pResult;
//   }
extern "C"
{
__asm void _ZN8PokeTool18PokeModelAllocator7vfunc_6Ej()
{
    push {r4, lr}
    ldr ip, [r0, #8]
    ldrd r2, [r0, #12]
    add r1, r1, r2
    cmp r1, r3
    add r4, ip, r2
    str r1, [r0, #12]
    bls |L004440e0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004440e0|
    mov r0, r4
    pop {r4, pc}
}
}
