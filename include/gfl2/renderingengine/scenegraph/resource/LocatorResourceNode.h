#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode
// (typeinfo 0x00625720).
//
// Primary vtable group 0x00647b7c (vptr 0x00647b84), six slots:
//   +0x00 0x00337f5c ~LocatorResourceNode complete
//   +0x04 0x00337f30 ~LocatorResourceNode deleting
//   +0x08 0x004b003c IsTransformType
//   +0x0c 0x005ad878 vfunc_3 (GetInheritance)
//   +0x10 0x0032d2d0 AddChild
//   +0x14 0x004b03a8 vfunc_5 (GetNameHash)
// A second table at vptr 0x0064816c is the this-relative NodeTrait copy.
//
// Ghidra carries no layout for this object (its struct is a single undefined
// byte), so only the vtable is modelled here. Slot 0 is the destructor, so no
// TU that defines a later slot emits the vtable.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    class Inheritance;

    namespace resource
    {
        class LocatorResourceNode
        {
        public:
            virtual ~LocatorResourceNode();                     // +0x00 complete, +0x04 deleting
            virtual bool IsTransformType();                     // +0x08
            virtual Inheritance* GetInheritance();                     // +0x0c 0x005ad878 GetInheritance
            virtual void AddChild(void* pNode);                 // +0x10
            virtual u32 GetNameHash();                              // +0x14 GetNameHash
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_LOCATORRESOURCENODE_H
