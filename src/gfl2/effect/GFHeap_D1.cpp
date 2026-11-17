// gfl2::Effect::GFHeap::~GFHeap (complete) @ 0x00366738 (4-byte retail span,
// 0x00366738..0x0036673c).
//
// Complete-object destructor of the effect heap: the body is a bare return, so
// the object keeps its vptr and only the deleting variant frees it. That variant
// is 0x00366734, one branch into _ZdlPv.
//
// Image symbol: _ZN4gfl26Effect6GFHeapD1Ev
//
// C++ equivalent: ~GFHeap() {}
//
// Lane: no header declares gfl2::Effect::GFHeap, so a C++ definition is the
// class's key function, emits `_ZTVN4gfl26Effect6GFHeapE` which has no scatter
// region, and places D0 in this TU; retail splits the two and keeps the slot
// bodies (GFHeap_vfunc_2/vfunc_3) in their own TUs.
extern "C"
{
__asm void _ZN4gfl26Effect6GFHeapD1Ev()
{
    bx lr
}
}
