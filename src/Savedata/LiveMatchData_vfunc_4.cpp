// Savedata::LiveMatchData::vfunc_4 @ 0x0044ffc0 (64-byte retail span,
// 0x0044ffc0..0x00450000).
// Clears the 0x10528-byte live-match payload, then writes the state byte at
// +0xad, the 0xffff id at +0xae and the four leading halfword counters. The slot
// runs when a live-match save block is reset.
//
// Image symbol: _ZN8Savedata13LiveMatchData7vfunc_4Ev
//
// Lane: asm, register allocation. Four spellings of the reset (literal
// 0xffff, -1, chained assignment of the four zero halfwords, a named 0xffff
// temporary) all keep the zero alive across the `mvn` and so build the id in r1,
// where retail re-materialises r0 for it: 60 bytes against retail's 64, with
// `mov r0,#0; strb` before the `mvn r0,#0`, and a second `mov r0,#0` after it.
//
// C++ equivalent:
//   void LiveMatchData::vfunc_4()
//   {
//       memset(m_payload04, 0, kPayloadSize);  // 0x10528 bytes
//       m_bUnk0a9 = 0;                         // object +0xad
//       m_nUnk0aa = 0xffff;                    // object +0xae
//       m_nUnk000 = m_nUnk002 = 0;
//       m_nUnk004 = m_nUnk006 = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata13LiveMatchData7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #44]
    add r0, r0, #4
    bl __aeabi_memclr4
    mov r0, #0
    strb r0, [r4, #173]
    mvn r0, #0
    strh r0, [r4, #174]
    mov r0, #0
    strh r0, [r4, #4]
    strh r0, [r4, #6]
    strh r0, [r4, #8]
    strh r0, [r4, #10]
    pop {r4, pc}
    DCD 0x00010528
}
}
