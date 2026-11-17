// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence deleting
// destructor, +8-adjusted copy @ 0x004d1034 (retail span 0x004d1034..0x004d103c,
// 8 bytes).
// Fills the secondary vtable at 0x0064ddbc: it steps `this` back to the primary
// object and frees it through _ZdlPv without running a destructor of its own.
//
// Image symbol: _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD0Ev
//
// Embedded asm: adjustor thunk for the deleting destructor; the -8 adjustment and
// the `b _ZdlPv` tail are one branch armcc will not lay out from a C++
// destructor body.
//
// C++ shape: `operator delete(this - 8)`.
extern "C"
{
__asm void _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD0Ev()
{
    IMPORT _ZdlPv
    sub r0, r0, #8
    b _ZdlPv
}
}
