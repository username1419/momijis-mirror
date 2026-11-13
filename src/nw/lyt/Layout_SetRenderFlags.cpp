// nw::lyt::Layout::SetRenderFlags @ 0x00548668 (336-byte retail span,
// 0x00548668..0x005487b8: 328 bytes of code plus the 2-word pool at
// 0x005487b0).
//
// Merges a render-flag set into the global layout GX state (0x0069c650 holds the
// pointer to it): the bits already present in state[2] are masked out first, each
// remaining bit contributes its own bits to the state word at [0], and the
// masked value is accumulated in state[1]. Bit 0x40 also clears the two
// 0x84-byte matrices at +0x10c and +0x190.
//
// Image symbol: _ZN2nw3lyt6Layout14SetRenderFlagsEj
#include <nw/lyt/Layout.h>
#include <static_variables.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 count);

namespace nw
{
namespace lyt
{
    void Layout::SetRenderFlags(u32 flags)
    {
        // state[0] is the GX state word, state[1] the flags applied so far
        // and state[2] the set of bits that must not be applied again.
        u32* pState = var_0069c650;
        u32 set = flags & ~pState[2];

        // ---- one group of state bits per render flag ----
        if ((set & 0x1) != 0)
        {
            pState[0] |= 0x100000;
        }
        if ((set & 0x2) != 0)
        {
            pState[0] |= 0x10000;
        }
        if ((set & 0x4) != 0)
        {
            pState[0] |= 0x1800000;
        }
        if ((set & 0x8) != 0)
        {
            pState[0] |= 0x600000;
        }
        if ((set & 0x10) != 0)
        {
            pState[0] |= 0x10000;
        }
        if ((set & 0x20) != 0)
        {
            pState[0] |= 0x80000;
        }
        if ((set & 0x40) != 0)
        {
            pState[0] |= 0x2004038;
            __aeabi_memclr4((u8*)pState + 0x10c, 0x84);
            __aeabi_memclr4((u8*)pState + 0x190, 0x84);
        }
        if ((set & 0x80) != 0)
        {
            pState[0] |= 0x1c00;
        }
        if ((set & 0x100) != 0)
        {
            pState[0] |= 0x1;
        }
        if ((set & 0x200) != 0)
        {
            pState[0] |= 0x80c2;
        }
        if ((set & 0x400) != 0)
        {
            pState[0] |= 0x4;
        }
        if ((set & 0x800) != 0)
        {
            pState[0] |= 0x100;
        }
        if ((set & 0x1000) != 0)
        {
            pState[0] |= 0x200;
        }
        pState[1] |= set;
    }
} // namespace lyt
} // namespace nw
