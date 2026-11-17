// gfl2::renderingengine::scenegraph::instance::InstanceNode constructor
// @ 0x0032f868, retail span 0x0032f868..0x0032f887 (28 bytes of code + the
// pool word at 0x0032f884 = the InstanceNode vtable 0x006475a4 + 8).
//
// C++ equivalent (the vptr store would be a relocatable _ZTV literal, which has
// no scatter region):
//   InstanceNode::InstanceNode() : DagNode()
//   {
//       pVtbl = (void*)0x006475ac;
//       pTraitVtbl = (void*)0x006475c8;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev(void* pThis)
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    push    {r4, lr}
    bl      _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    ldr     r1, lit_vtbl
    add     r2, r1, #0x1c
    str     r1, [r0, #0x0]
    str     r2, [r0, #0x8]
    pop     {r4, pc}
lit_vtbl
    DCD 0x006475ac
}
}
