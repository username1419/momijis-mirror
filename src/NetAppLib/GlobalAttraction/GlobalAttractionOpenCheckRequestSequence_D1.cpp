// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::~GlobalAttractionOpenCheckRequestSequence
// @ 0x00470d50 (4-byte retail span, 0x00470d50..0x00470d54; vtable slot 0x00,
// complete-object variant).
// Complete-object destructor of the open-check request sequence: nothing it owns
// outlives it, so the body is a bare return.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD1Ev
//
// C++ equivalent: `~GlobalAttractionOpenCheckRequestSequence() {}`.
//
// Lane: asm. The span is a bare ARM `bx lr` with no vptr store and no teardown;
// NetAppLib::GlobalAttraction has no header in the tree, so a declaration would be
// TU-local and this destructor its class's key function, which makes a C++
// definition place _ZTVN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceE
// and emit the deleting variant retail keeps in its own region at 0x00470d4c,
// neither with a scatter region.
extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequenceD1Ev()
{
    bx lr
}
}
