// gfl2::renderingengine::renderer::util::MakeReductionImagePath::~MakeReductionImagePath
// @ 0x00341678 (retail span 0x00341678..0x003416b4, 60 bytes).
//
// Deleting destructor of the reduction-image render path: it stores the class
// vptr, releases the owned object at +0x138 through its virtual slot 1 and hands
// the block to operator delete.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util22MakeReductionImagePathD0Ev
//
// Lane: asm. Same blocker as MakeBlurImagePath_D0: the deleting body comes out of
// a single destructor definition whose other half is D1, and the vptr store would
// reference a relocatable `_ZTV` instead of retail's fixed literal 0x00648480.
//
// C++ equivalent:
//   MakeReductionImagePath::~MakeReductionImagePath()
//   {
//       if (m_pUnk138 != NULL) m_pUnk138->Release();
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util22MakeReductionImagePathD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #44]
    ldr r1, [r0, #312]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_003416a4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_003416a4
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648480
}
}
