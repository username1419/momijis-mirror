// app::tool::GeneralLowerView::DefaultResourceProvider::~DefaultResourceProvider
// @ 0x002fabb4 (4-byte retail span, 0x002fabb4..0x002fabb8; vtable slot 0x00,
// complete-object variant).
// The provider holds nothing but the owning view it was built with, so its
// complete-object body stores no vptr and calls nothing: the whole span is a bare
// `bx lr`.
//
// Image symbol: _ZN3app4tool16GeneralLowerView23DefaultResourceProviderD1Ev
//
// C++ equivalent: `~DefaultResourceProvider() {}`.
//
// Lane: asm. include/app/tool/GeneralLowerView.h declares this destructor as the
// nested class's first virtual, so a C++ definition is its key function: armcc
// would emit the deleting sibling 0x002fabb0 into this TU and store the vptr
// through a _ZTVN3app4tool16GeneralLowerView23DefaultResourceProviderE reference
// (retail's table 0x00646c04 sits in the raw data tail, no scatter region), where
// retail's four bytes are the empty body alone.
#include <app/tool/GeneralLowerView.h>

extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView23DefaultResourceProviderD1Ev()
{
    bx lr
}
}
