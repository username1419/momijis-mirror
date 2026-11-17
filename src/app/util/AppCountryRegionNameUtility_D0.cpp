// app::util::AppCountryRegionNameUtility::~AppCountryRegionNameUtility, deleting
// variant @ 0x003159b8 (16-byte retail span, 0x003159b8..0x003159c8).
// The class owns nothing beyond its 0x204 bytes of inline state, so the whole
// span is the call to the complete-object destructor at 0x003159c8 followed by
// the object's deallocation.
//
// Image symbol: _ZN3app4util27AppCountryRegionNameUtilityD0Ev
//
// Lane: asm. No C++ destructor body contains the deallocation, and retail keeps
// this variant as its own 16-byte span with the complete-object body in a
// separate TU. ~AppCountryRegionNameUtility is also the first virtual declared in
// include/app/util/AppCountryRegionNameUtility.h, so a C++ definition is the key
// function: it would place _ZTV in this TU, which has no scatter region, and emit
// both variants here.
#include <app/util/AppCountryRegionNameUtility.h>

extern "C"
{
__asm void _ZN3app4util27AppCountryRegionNameUtilityD0Ev()
{
    IMPORT _ZN3app4util27AppCountryRegionNameUtilityD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4util27AppCountryRegionNameUtilityD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
