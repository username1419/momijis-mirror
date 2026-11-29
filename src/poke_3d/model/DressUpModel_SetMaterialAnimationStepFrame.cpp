// poke_3d::model::DressUpModel::SetMaterialAnimationStepFrame @ 0x004214ac (68-byte retail span,
// 0x004214ac..0x004214f0; the trailing pool word is the float 0.0f).
// If the first costume part has been created, forwards to its vtable slot +0x48 with
// the caller's second argument, the literal 2 and a zero float, in tail position.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel29SetMaterialAnimationStepFrameEj
//
// Lane: asm. The pin spells the slot with no parameters (`...SetMaterialAnimationStepFrameEv`) while
// retail reads r2 and forwards it as the first argument; a C++ definition needs the
// parameter and mangles as `...SetMaterialAnimationStepFrameEj`, which the scatter does not pin.
//
// C++ equivalent:
//   void DressUpModel::SetMaterialAnimationStepFrame(u32 arg1, u32 arg2)
//   {
//       BaseModel *pChild = &m_aChildren[0];
//       if (pChild->IsCreated() != 0)
//           pChild->vfunc_18(arg2, 2, 0.0f);   // slot +0x48
//   }
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel29SetMaterialAnimationStepFrameEj()
{
    IMPORT func_004c239c
    push {r4, r5, r6, lr}
    add r4, r0, #276
    mov r5, r2
    mov r0, r4
    bl func_004c239c
    cmp r0, #0
    beq L_004214e8
    ldr r0, [r4]
    mov r1, r5
    mov r2, #2
    vldr s0, [pc, #16]
    ldr r3, [r0, #72]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r3
L_004214e8
    pop {r4, r5, r6, pc}
    DCD 0x00000000
}
}
