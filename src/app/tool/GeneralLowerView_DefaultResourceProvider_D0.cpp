// app::tool::GeneralLowerView::DefaultResourceProvider deleting destructor
// (vtable slot 1): the complete-object destructor is empty, so this is only
// operator delete.
//
// C++ equivalent: DefaultResourceProvider::~DefaultResourceProvider() {}  // deleting
//
// Retail span 0x002fabb0..0x002fabb4 (4 bytes).
extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView23DefaultResourceProviderD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
