// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode::GetInheritance @
// 0x005ad848 (12-byte retail span, 0x005ad848..0x005ad854, plus the four-byte
// literal pool word at 0x005ad850 that the `ldr r0,[pc,#0]` sits directly on).
//
// Slot 3 (+0x0c) hands back the class tag, the address of the static Inheritance
// record at 0x006a38cc, which the framework compares a node's tag against before
// casting it. The body reads nothing from the node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNode7GetInheritanceEv
//
// Lane: asm. The pinned spelling declares `GetInheritance` with a length prefix
// of 7 (the placeholder it replaced kept its own prefix), so no C++ definition of
// this member mangles to it; the __asm definition takes the raw image symbol.
//
// C++ equivalent:
//   void* GfMdlResourceNode::GetInheritance()
//   {
//       return &var_006a38cc;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNode7GetInheritanceEv()
{
    IMPORT var_006a38cc // the static Inheritance record (0x006a38cc)
    ldr r0,[pc,#0]
    bx lr
    DCD var_006a38cc
}
}
