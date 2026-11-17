// gfl2::renderingengine::scenegraph::SceneGraphManager::~SceneGraphManager
// @ 0x0032c2e4 (retail span 0x0032c2e4..0x0032c304, 32 bytes).
//
// The deleting destructor: it runs the complete-object destructor and then hands
// the object back to the allocator at +0x4 through that allocator's own release
// slot. It runs when the render engine tears the scene graph down.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph17SceneGraphManagerD0Ev
//
// Lane: asm. A destructor is not expressible from C++ here: ~SceneGraphManager()
// makes armcc emit the complete, deleting and base variants as a group, while
// retail pins D0 at 0x0032c2e4 and D1 at 0x0032c304.
//
// C++ equivalent: run ~SceneGraphManager() on the object, then
// pAllocator->Free(pThis) with pAllocator read back from +0x4.
#include <gfl2/renderingengine/scenegraph/SceneGraphManager.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManagerD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph17SceneGraphManagerD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph17SceneGraphManagerD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
