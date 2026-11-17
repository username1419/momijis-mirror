// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_19 @ 0x0047ec00 (retail span
// 0x0047ec00..0x0047ec04, 4 bytes).
// Slot +0x4c of the host sequence is an empty override; it exists only to fill
// the table and reads no state.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost8vfunc_19Ev
//
// Lane: asm, unsplit body. Retail is the single word `mov r0, r0` (0xe1a00000),
// the ARM interworking no-op armcc emits for a body it cannot give any
// instruction, so the section carries no real code. C++ `void vfunc_19() {}`
// emits `bx lr` (0xe12fff1e) instead, which changes the word and the
// 4-byte span.
//
// C++ equivalent:
//   void P2PTradeSequenceHost::vfunc_19() {}
extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost8vfunc_19Ev()
{
    mov r0, r0
}
}
