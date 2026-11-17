// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNodeFactory::vfunc_1
// @ 0x0033c244 (20-byte retail span, 0x0033c244..0x0033c258).
//
// The factory's deleting-destructor slot. A factory owns nothing of its own, so
// the slot only hands the object back to the allocator that built it; it runs
// when the resource manager drops a factory.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource38BlendShapeAnimationResourceNodeFactory7vfunc_1Ev
//
// The pinned spelling calls the slot vfunc_1, so it is defined as an ordinary
// virtual: a C++ ~BlendShapeAnimationResourceNodeFactory() would emit the
// complete and base variants as a group, and this object's complete destructor
// is a separate retail function (0x0033c258).
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/renderingengine/scenegraph/resource/BlendShapeAnimationResourceNodeFactory.h>

void gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNodeFactory::vfunc_1()
{
    pAllocator->Free(this);
}
