// gfl2::renderingengine::scenegraph::instance::CameraNode vfunc_3, +8 sub-vtable
// @ 0x004d10a8 (12-byte retail span, 0x004d10a8..0x004d10b4, 4 of them the
// descriptor literal).
//
// Slot 2 of the NodeTrait vtable at 0x00647508: the same type-descriptor getter
// as the primary vtable's vfunc_3 (0x005ad77c), reached through the +8
// CullingObjectNode/NodeTrait sub-object. Returns the class descriptor at
// 0x006a37f4 and ignores `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNode14GetInheritanceEv
//
// Lane: asm. A pointer-adjustor thunk whose body is a literal-pool load of the
// descriptor address: `_ZThn8_` is a name only the compiler emits, as the extra
// entry of a secondary vtable, and the primary copy of the getter is its own
// pinned TU (src/gfl2/renderingengine/scenegraph/instance/CameraNode_vfunc_3.cpp at
// 0x005ad77c), so a C++ definition here would produce that symbol instead.
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x006a37f4
}
}
