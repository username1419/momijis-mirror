// gfl2::Effect::EffectRenderPath::~EffectRenderPath @ 0x00366710 (retail span
// 0x00366710..0x00366714, 4 bytes).
// Empty complete-object destructor: the body is the bare `bx lr` of a D1 that
// resets no vptr and releases no member.
//
// Image symbol: _ZN4gfl26Effect16EffectRenderPathD1Ev
//
// Lane: asm-dtor. One C++ destructor definition emits the D0/D1/D2 trio and the
// key-function _ZTV<EffectRenderPath>; only D1 is pinned, so the extra sections
// would have no region.
//
// C++ equivalent: gfl2::Effect::EffectRenderPath::~EffectRenderPath() {}

extern "C"
{
__asm void _ZN4gfl26Effect16EffectRenderPathD1Ev()
{
    bx lr
}
}
