// gfl2::ui::TouchPanel::~TouchPanel @ 0x0034d8c8 (16-byte retail span, 0x0034d8c8..0x0034d8d8).
//
// Deleting destructor. TouchPanel's own complete-object destructor is empty, so
// the body runs the Device destructor (which releases the nine buffers) and then
// operator delete.
//
// Image symbol: _ZN4gfl22ui10TouchPanelD0Ev
//
// Lane: asm. A destructor: the C++ spelling emits D0 and D1 with a chained
// `Device::~Device(this)` call plus a relocatable `_ZTV`, not the direct branch
// into the base body retail has.
//
// C++ equivalent:
//   TouchPanel::~TouchPanel()
//   {
//       Device::~Device(this);
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22ui10TouchPanelD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    push {r4, lr}
    bl _ZN4gfl22ui6DeviceD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
