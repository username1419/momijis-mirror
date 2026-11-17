// gfl2::renderingengine::scenegraph::Node::IsTransformType @ 0x005ad768
// (8-byte retail span, 0x005ad768..0x005ad770).
// The copy of IsTransformType that sits in the +8 NodeTrait vtable (slot
// 0x0064748c): the predicate ignores `this`, so retail's copy is the bare
// "return false" with no pointer adjustment at all.
//
// Image symbol: _ZThn8_NK4gfl215renderingengine10scenegraph4Node15IsTransformTypeEv
//
// Lane: asm. The pinned name is an ABI-generated non-virtual thunk spelling,
// which armcc emits only for a real secondary-base override, so it is spelled
// by hand on this `extern "C"` definition; `mov r0, #0; bx lr` is what
// `return false` lowers to, so only the name keeps the body in asm.
#include <gfl2/renderingengine/scenegraph/Node.h>

extern "C"
{
__asm void _ZThn8_NK4gfl215renderingengine10scenegraph4Node15IsTransformTypeEv()
{
    mov r0, #0
    bx lr
}
}
