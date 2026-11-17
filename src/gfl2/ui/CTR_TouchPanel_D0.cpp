// gfl2::ui::CTR_TouchPanel::~CTR_TouchPanel @ 0x0034e920 (retail span
// 0x0034e920..0x0034e924, 4 bytes): the deleting destructor, a bare tail call to
// operator delete because the implementer owns no resources and has no vptr
// store of its own.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanelD0Ev
//
// Lane: deleting destructor. `~CTR_TouchPanel()` emits the D0, D1 and D2 bodies
// from one definition, and the complete-object variant is already pinned
// separately at 0x0034e924 (func_0034e924), so a C++ destructor here would define
// that symbol twice (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl22ui14CTR_TouchPanelD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
