// System::Skybox::CloudySky::~CloudySky @ 0x003fee4c (128-byte retail span,
// 0x003fee4c..0x003feecc; the vptr literal 0x0064bae4 ends the span).
// Complete-object destructor (vtable slot 0x00) of the overcast sky layer: it
// restores the class vptr, releases the part at +0x18 (its vtable slot 0x08 and
// then slot 0x04) and the vertex buffer at +0x1c (slot 0x04 only), clears both
// owning slots and finishes in System::Skybox::PartsBase::~PartsBase.
//
// Image symbol: _ZN6System6Skybox9CloudySkyD1Ev
//
// Lane: asm. Three constructs no source form produces: the vptr store is the
// fixed literal 0x0064bae4 (C++ would reference `_ZTV<Class>` from the raw data
// tail, which has no scatter region), the two releases are inline `blx` through
// the objects' own vtable slots (their classes are not declared, and the header
// keeps both fields as `void**`), and the base destructor call is a tail branch
// in the epilogue.
//
// C++ equivalent:
//   System::Skybox::CloudySky::~CloudySky()
//   {
//       m_vptr = (void*)0x0064bae4;
//       ReleasePart();
//       PartsBase::~PartsBase();
//   }
#include <System/Skybox/CloudySky.h>

extern "C"
{
__asm void _ZN6System6Skybox9CloudySkyD1Ev()
{
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #108]
    str r0, [r4]
    ldr r0, [r4, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #24]
    mov r5, #0
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fee98
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #24]
    str r5, [r0]
L_003fee98
    ldr r0, [r4, #28]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003feebc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #28]
    str r5, [r0]
L_003feebc
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN6System6Skybox9PartsBaseD1Ev
    DCD 0x0064bae4
}
}
