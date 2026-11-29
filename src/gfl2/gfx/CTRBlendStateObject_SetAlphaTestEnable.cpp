// gfl2::gfx::ctr::CTRBlendStateObject::SetAlphaTestEnable @ 0x00351614 (16-byte retail
// span, 0x00351614..0x00351624).
// Vtable slot 6: stores the caller's alpha-test enable word into +0x14 and
// clears dwStateIsDefault at +0x54 so the back end rebuilds the register words.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject7SetAlphaTestEnableEj
//
// Pin record respelled: was _ZN4gfl23gfx3ctr19CTRBlendStateObject7vfunc_6Ev.
#include <gfl2/gfx/ctr/CTRBlendStateObject.h>

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        void CTRBlendStateObject::SetAlphaTestEnable(u32 enable)
        {
            dwAlphaTestEnable = enable;
            dwStateIsDefault = 0;
        }
    } // namespace ctr
} // namespace gfx
} // namespace gfl2
