// gfl2::renderingengine::scenegraph::resource::ResourceNode constructor
// @ 0x003349c8, retail span 0x003349c8..0x003349f7 (44 bytes of code + the pool
// word at 0x003349f4 = the ResourceNode vtable 0x0064786c + 8).
//
// C++ equivalent (the vptr store would be a relocatable _ZTV literal, which has
// no scatter region):
//   ResourceNode::ResourceNode() : DagNode()
//   {
//       pVtbl = (void*)0x00647874;
//       pTraitVtbl = (void*)0x00647894;
//       pResource = 0; unk24 = 0; unk28 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeC1Ev(void* pThis)
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    push    {r4, lr}
    bl      _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    ldr     r2, lit_vtbl
    mov     r1, #0x0
    str     r1, [r0, #0x20]
    add     r3, r2, #0x20
    str     r2, [r0, #0x0]
    str     r3, [r0, #0x8]
    str     r1, [r0, #0x24]
    str     r1, [r0, #0x28]
    pop     {r4, pc}
lit_vtbl
    DCD 0x00647874
}
}
