// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode deleting
// destructor @ 0x00338b28 (32-byte retail span, 0x00338b28..0x00338b48).
//
// Slot 1 of the primary vtable. It runs the complete-object destructor that
// tears the node down, then hands the primary object to the owner at +0x4
// through its slot 4; the owner is the allocator the node was allocated from, so
// the delete happens there.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev
//
// Lane: asm. Deleting destructors are the D0 half of one C++ definition, which
// also emits D1 into a section with no retail span, and the complete-object half
// at 0x00338b50 re-installs the fixed vptr literal 0x00647ce0.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
