// gfl2::ui::CTR_Button circle-pad switches @ 0x0034d6f0 (EnableCirclePad) and
// 0x0034d6fc (DisableCirclePad), 12-byte retail spans each
// (0x0034d6f0..0x0034d6fc and 0x0034d6fc..0x0034d708).
//
// While the byte at +0xc is set, vfunc_3 folds the circle-pad directions into
// the d-pad bits. The pair shares a TU because both are one store.
//
// Image symbols: _ZN4gfl22ui10CTR_Button15EnableCirclePadEv,
// _ZN4gfl22ui10CTR_Button16DisableCirclePadEv
#include <gfl2/ui/CTR_Button.h>

namespace gfl2
{
namespace ui
{
    // Lets vfunc_3 report the circle-pad directions through this button.
    void CTR_Button::EnableCirclePad()
    {
        bCirclePadEnabled = 1;
    }

    // Restricts vfunc_3 to the d-pad bits again.
    void CTR_Button::DisableCirclePad()
    {
        bCirclePadEnabled = 0;
    }
} // namespace ui
} // namespace gfl2
