// gfl2::renderingengine::renderer::util::MakeBlurImagePath::~MakeBlurImagePath
// @ 0x00341098 (retail span 0x00341098..0x003410ec, 84 bytes).
//
// Deleting destructor of the blur-image render path: it stores the class vptr,
// releases the two owned objects at +0x160 and +0x164 through their own virtual
// slot 1 and hands the block to operator delete.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util17MakeBlurImagePathD0Ev
//
// Lane: asm. C++ emits a deleting destructor only as the second half of a single
// `~MakeBlurImagePath()` definition, which would also emit the D1 body, and its
// vptr store would reference a relocatable `_ZTV` instead of retail's fixed
// literal 0x00648464 in the pool. The member releases are plain virtual calls,
// but the vptr word is what decides the lane.
//
// C++ equivalent:
//   MakeBlurImagePath::~MakeBlurImagePath()
//   {
//       if (m_pUnk160 != NULL) m_pUnk160->Release();
//       if (m_pUnk164 != NULL) m_pUnk164->Release();
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util17MakeBlurImagePathD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #68]
    ldr r1, [r0, #352]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_003410c4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_003410c4
    ldr r0, [r4, #356]
    cmp r0, #0
    beq L_003410dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003410dc
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648464
}
}
