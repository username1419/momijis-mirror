// Savedata::LiveMatchData::vfunc_4 @ 0x0044ffc0 (64-byte retail span,
// 0x0044ffc0..0x00450000; the compiled section is zero-padded to fit).
// Resets the live-match save block to its default state: it clears the whole
// 0x10528-byte payload, then rewrites the state byte at +0xa9, the 0xffff id at
// +0xaa and the four leading halfword counters. The save interface runs this
// slot when a live-match block is reset.
//
// Image symbol: _ZN8Savedata13LiveMatchData7vfunc_4Ev
//
// Lane: semantic. Retail materialises the zero twice, `mov r0,#0; strb` before
// the `mvn r0,#0` that builds the id and a second `mov r0,#0` after it; armcc
// keeps one zero in a register across the `mvn`, builds the id in another and
// needs 60 bytes against retail's 64. Reordered store groups, a local block
// pointer, the memset return as the base, a scoped/named/`s16` zero, a struct
// overlay and `volatile` stores all share the constant, so no source form makes
// armcc re-materialise it (notes/asm_to_cpp.md, "register-allocation
// mismatches").
#include <Savedata/LiveMatchData.h>
#include <string.h>

void Savedata::LiveMatchData::vfunc_4()
{
    memset(m_payload04, 0, kPayloadSize);
    m_block.m_bUnk0a9 = 0;
    m_block.m_nUnk0aa = 0xffff;
    m_block.m_nUnk000 = 0;
    m_block.m_nUnk002 = 0;
    m_block.m_nUnk004 = 0;
    m_block.m_nUnk006 = 0;
}
