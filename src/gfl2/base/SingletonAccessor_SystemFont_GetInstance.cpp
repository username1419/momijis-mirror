// gfl2::base::SingletonAccessor<print::SystemFont>::GetInstance @ 0x0035fcf0
// (16-byte retail span, 0x0035fcf0..0x0035fcff: the 12-byte body plus the
// 4-byte literal it loads).
// Returns the print::SystemFont singleton pointer that SystemFont's constructor
// publishes at 0x006a3964.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN5print10SystemFontEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <print/SystemFont.h>

namespace gfl2
{
namespace base
{
    // 0x006a3964, the print::SystemFont singleton instance. The data-tail slot is
    // exported under its image symbol by gen_stubs.py (EXTRA_LABELS), so it can be
    // named instead of addressed.
    extern print::SystemFont* s_pSystemFont;

    template <>
    print::SystemFont* SingletonAccessor<print::SystemFont>::GetInstance()
    {
        return s_pSystemFont;
    }
} // namespace base
} // namespace gfl2
