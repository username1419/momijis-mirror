// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode non-virtual
// thunk to ~GfMdlResourceNode @ 0x003378ac (retail span 0x003378ac..0x003378b4,
// 8 bytes).
//
// Slot 0 of the this+0x2c sub-vtable (group 0x00647a6c, entry 0x00647a74). The
// object carries a NodeTrait base at +0x2c, so destroying it through that base
// needs `this` moved back to the primary object before the real destructor runs.
// The two words are the `sub r0, r0, #44` and the interworking barrier that ends
// the thunk; control continues at the primary destructor 0x003378b4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
//
// Lane: asm. Two constructs C++ cannot place. The thunk ends on the `mov r0, r0`
// interworking barrier (notes/asm_to_cpp.md, "mov r0, r0 / fall-through
// bodies"), which no source form emits, and it falls through into the next
// function rather than returning. It is also a destructor thunk, and the
// destructor it targets is pinned as its own D1 slot.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev()
{
    sub r0, r0, #44
    mov r0, r0
}
}
