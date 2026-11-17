// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::vfunc_3 @
// 0x005ad7dc (12-byte retail span, 0x005ad7dc..0x005ad7e8).
//
// Slot 3 (+0xc) of the primary vtable answers with the class tag, the address of
// the static descriptor record at 0x006a3854. Framework casts compare a node's
// tag against it, and every model-derived class overrides the slot with its own
// record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode7vfunc_3Ev
//
// Lane: asm. include/gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h
// declares this slot as `void* GetInheritance()`, so a C++ definition would
// mangle to ...19GetInheritanceEv and no longer match the pinned image symbol;
// renaming the declaration belongs to a header change this batch does not own.
//
// C++ equivalent:
//   void* ModelInstanceNode::GetInheritance()
//   {
//       return &var_006a3854; // the static descriptor record for ModelInstanceNode
//   }
#include <gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode7vfunc_3Ev()
{
    ldr r0, =0x006a3854
    bx lr
}
}
