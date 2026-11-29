#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode
// (typeinfo 0x006256f4).  0x1bc bytes.
//
// Primary vtable group 0x00647b0c (vptr 0x00647b14), six slots:
//   +0x00 0x00337ce4 ~DrawEnvResourceNode complete
//   +0x04 0x00337cb8 ~DrawEnvResourceNode deleting
//   +0x08 0x004b003c IsTransformType
//   +0x0c 0x005ad86c vfunc_3 (GetInheritance)
//   +0x10 0x0032d2d0 AddChild
//   +0x14 0x004b0924 vfunc_5 (GetNameHash)
// A second table at vptr 0x00648134 is the this-relative NodeTrait copy.
//
// Layout: vptr, the IGLAllocator the node allocates from, the trait vptr, the
// 0x44-byte NodeName the node carries at +0x2c (its vptr is 0x006474d4) and the
// name hash it caches at +0x70. Nothing past +0x74 is ever named, so the rest
// stays one byte run.
//
// Slot 0 is the destructor, so no TU that defines a later slot emits the vtable.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    class Inheritance;

    namespace resource
    {
        class DrawEnvResourceNode
        {
        public:
            virtual ~DrawEnvResourceNode();                     // +0x00 complete, +0x04 deleting
            virtual bool IsTransformType();                     // +0x08
            virtual Inheritance* GetInheritance();                     // +0x0c
            virtual void AddChild(void* pNode);                 // +0x10
            virtual u32 GetNameHash();                              // +0x14 0x004b0924 GetNameHash

        private:
            void* pAllocator;                                   // 0x04
            void* pTraitVtbl;                                   // 0x08
            u8 m_unk0c[0x64];                                   // 0x0c  holds the NodeName at 0x2c
            u32 dwNameHash;                                     // 0x70
            u8 m_unk74[0x148];                                  // 0x74
        };

        typedef char __size_check_DrawEnvResourceNode[(sizeof(DrawEnvResourceNode) == 0x1bc) ? 1 : -1];
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_DRAWENVRESOURCENODE_H
