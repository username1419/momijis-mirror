// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::
// ~GlobalAttractionOpenCheckRequestSequence @ 0x004d103c (retail span
// 0x004d103c..0x004d1044, 8 bytes, no literal pool).
//
// Entry 0 of the sequence's secondary vtable (0x0064ddbc, subobject at +8) for
// the complete destructor. The destructor body is trivial, so only the adjustor
// is left: `this` moves back 8 bytes and the entry returns without branching
// anywhere.
//
// Image symbol: _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD1Ev
//
// Lane: asm. The symbol carries the compiler's own thunk spelling (`_ZThn8_`),
// which no C++ definition can mangle to, and because the destructor is trivial
// the adjusted entry ends in `bx lr` instead of the usual branch to the D1 body.
//
// C++ equivalent:
//   // secondary-vtable entry, this == primary + 8
//   GlobalAttractionOpenCheckRequestSequence::~GlobalAttractionOpenCheckRequestSequence()
//   {
//   }

extern "C"
{
__asm void _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD1Ev()
{
    sub r0, r0, #8
    bx lr
}
}
