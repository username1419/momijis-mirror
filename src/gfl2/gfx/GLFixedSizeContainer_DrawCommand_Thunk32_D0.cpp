// gfl2::gfx::GLFixedSizeContainer<DrawUtil::Impl::DrawCommand>::~GLFixedSizeContainer
// (deleting, +0x20 subobject) @ 0x004cd990 (136-byte retail span,
// 0x004cd990..0x004cda18). The `_ZThn32_` adjustor form: `this` addresses the
// secondary base at primary+0x20, so every field access goes through the
// primary object at this-0x20. Republishes both vtable words, releases the three
// element buffers at primary+0x04/+0x08/+0x0c through the core at primary+0x28,
// then hands the primary object back to the core through slot +0x10.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED0Ev
//
// Lane: asm. The body is a pointer-adjustor thunk (`sub r4,r0,#32` and the
// +0x20 `this`), stores the two fixed vtable words 0x00648ca8 and 0x00648ca8+16
// from a literal, and is the D0 half of a pair retail pins separately. C++
// produces the thunk automatically only for a real secondary base, which the
// template has no header for.
//
// C++ equivalent (adjustor view of the deleting destructor):
//   GLFixedSizeContainer<DrawCommand>::~GLFixedSizeContainer()
//   {
//       pCore->Release(aElements[0]); // +0x04, core at +0x28, slot +0x10
//       pCore->Release(aElements[1]); // +0x08
//       pCore->Release(aElements[2]); // +0x0c
//       pCore->Free(this - 1);        // the primary object
//   }
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED0Ev()
{
    push {r4, lr}
    ldr r1, [r0, #-28]
    sub r4, r0, #32
    ldr r0, [pc, #112]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_004cd9c4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cd9c4
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cd9e0
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cd9e0
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cd9fc
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cd9fc
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648ca8
}
}
