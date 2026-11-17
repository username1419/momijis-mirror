// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::vfunc_1
// @ 0x0033b764 (20-byte retail span, 0x0033b764..0x0033b778).
//
// Slot 1 of the factory table: releases the factory itself. Every factory is a
// small object the resource manager allocated through an IGLAllocator, so the
// teardown is a single tail call into that allocator's Free slot (+0x10) with
// this as the block. Retail never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory7vfunc_1Ev
//
// The class has no header, so it is stated here with the single slot this TU
// defines and the allocator pointer it was built with.
#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            class MaterialResourceNodeFactory
            {
            public:
                // Declared first, undefined, so it stays the class' key function and
                // this TU does not emit _ZTVMaterialResourceNodeFactory.
                virtual ~MaterialResourceNodeFactory();

                // +0x00 complete destructor, +0x04 vfunc_1,
                // +0x08 vfunc_2 CreateResourceNode, +0x0c vfunc_3,
                // +0x10 vfunc_4, +0x14 vfunc_5.
                virtual void vfunc_1();

            private:
                gfx::IGLAllocator* pAllocator; // 0x04
            };

            // Hands the factory back to the allocator that built it.
            void MaterialResourceNodeFactory::vfunc_1()
            {
                pAllocator->Free(this);
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
