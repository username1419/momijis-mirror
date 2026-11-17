// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode deleting destructor, +8
// sub-vtable @ 0x004d02e0 (retail span 0x004d02e0..0x004d0334, 84 bytes, last word is the vptr).
// Slot 1 of the secondary vtable: publishes the class vptrs against the +8 sub-object, frees the
// array at +0x2c through _ZdaPv and clears the pointer at +0x34, runs ResourceNode's
// complete-object destructor and returns the object through slot 4 of its allocator's vtable.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD0Ev
//
// Embedded asm: pointer-adjustor thunk; retail keeps the -8 rebase, the array free and the two
// vptr stores in one adjusted body, which C++ would split across the primary object's symbols.
//
// C++ shape: the ArrayResourceNode deleting destructor with every member offset shifted by 8.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #72]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #44]
    add r2, r1, #32
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_004d0310
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_004d0310
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647a14
}
}
