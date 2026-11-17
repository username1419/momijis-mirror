// gfl2::ui::CTR_Stick::vfunc_2 @ 0x0034fabc (retail span 0x0034fabc..0x0034fac0,
// 4 bytes). vtable slot 0x08.
//
// Empty frame-start hook: the stick position is sampled in vfunc_3, so there is
// nothing to prepare when the device manager opens a frame, and the body only
// returns.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick7vfunc_2Ev
//
// Lane: exact. An empty member body compiles to the same single `bx lr`. The
// declaration added to gfl2/ui/CTR_Stick.h is non-virtual because that header
// models the vptr as a plain member, so the retail slot order stays in the
// vtable data.
//
// C++ equivalent:
//   void vfunc_2() {}
#include <gfl2/ui/CTR_Stick.h>

namespace gfl2
{
namespace ui
{
// Empty frame-start hook: the stick is sampled in vfunc_3.
void CTR_Stick::vfunc_2(void)
{
}
} // namespace ui
} // namespace gfl2
