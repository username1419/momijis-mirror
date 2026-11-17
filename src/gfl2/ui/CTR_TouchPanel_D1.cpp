// gfl2::ui::CTR_TouchPanel::~CTR_TouchPanel @ 0x0034e924 (4-byte retail span, 0x0034e924..0x0034e928).
//
// Complete-object destructor of the HID touch-panel implementer. The class owns
// no resources, so the body only returns; TouchPanel's deleting destructor
// chains into the Device body, not into this.
//
// Image symbol: _ZN4gfl22ui14CTR_TouchPanelD1Ev
//
// Lane: asm. A destructor: the C++ spelling emits D0 and D1 together, and the
// D1 pin names only the complete-object variant.
//
// C++ equivalent:
//   CTR_TouchPanel::~CTR_TouchPanel()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl22ui14CTR_TouchPanelD1Ev()
{
    bx lr
}
}
