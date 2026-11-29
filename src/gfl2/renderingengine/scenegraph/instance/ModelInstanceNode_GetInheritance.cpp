// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::GetInheritance @
// 0x005ad7dc (12-byte retail span, 0x005ad7dc..0x005ad7e8).
//
// Slot 3 (+0xc) of the primary vtable answers with the class tag, the address of
// the static descriptor record at 0x006a3854. Framework casts compare a node's
// tag against it, and every model-derived class overrides the slot with its own
// record.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode14GetInheritanceEv
//
// Lane: asm. The class header declares this slot as `void* GetInheritance()`, and
// the symbol now carries that name; the definition stays hand-spelled because the
// body hands back the fixed data-tail address 0x006a3854 out of the literal pool,
// which has no declared constant to return in this tree.
//
// C++ equivalent:
//   void* ModelInstanceNode::GetInheritance()
//   {
//       return &var_006a3854; // the static descriptor record for ModelInstanceNode
//   }
#include <gfl2/renderingengine/scenegraph/instance/ModelInstanceNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3854
    bx lr
}
}
