// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode::~MaterialInstanceNode
// @ 0x004d0040 (64-byte retail span, 0x004d0040..0x004d0080; the pool word is the
// 0x00647788 vptr literal).
//
// The complete-object destructor copy that MaterialInstanceNode's +8 secondary
// vtable holds. It adjusts to the complete object, reinstates the primary vptr
// 0x00647788 and the +0x1c secondary vptr (that address +0x1c), releases the
// owned object at +0x40 through its virtual slot 0x10, and tail-calls
// InstanceNode's complete-object destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD1Ev
//
// Lane: asm. Two constructs are out of reach: `_ZThn8_` is the compiler's own
// name for a secondary-vtable entry, and the body stores the fixed vptr literals
// 0x00647788 / 0x00647788+0x1c where C++ writes _ZTV<MaterialInstanceNode>, which
// lives in the raw data tail. It is also a destructor, which C++ emits as three
// variants in one section.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647788
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #0x40]
    add r2, r1, #0x1c
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_4d0070
    ldr r1, [r0]
    ldr r1, [r1, #0x10]
    blx r1
L_4d0070
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
}
}
