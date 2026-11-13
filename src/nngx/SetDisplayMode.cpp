// nngxSetDisplayMode @ 0x00547adc (72-byte retail span,
// 0x00547adc..0x00547b24).
// Selects the framebuffer height for a display mode: 0x700 and 0x702 use 400
// lines, 0x701 uses 800. Any other mode is ignored, and so is a mode that is
// already current. The state's height word (+0x08) is written only once a height
// was chosen, and its current-mode word (+0x164) is published last.
//
// Image symbol: nngxSetDisplayMode
//
// The image symbol is the plain C name, so the definition keeps extern "C"
// linkage; the nngx::State layout and the 0x006af110 global are
// include/nngx/initgm39.h's.
//
// Lane: semantic. Statements, order and literals are retail's; armcc only shares
// the 400 constant differently - retail hoists `mov r2,#400` above the 0x700
// compare and reuses that register on the 0x702 path, this source materialises a
// second 400 into r3 there. The sections first differ inside the word at +0x14;
// the compiled section is padded to the 72-byte span.
#include <nn/types.h>

#include <nngx/initgm39.h> // nngx::State, g_pNngxState (0x006af110)
#include <nngx/nngx.h>       // nngx::DisplayMode

extern "C" void nngxSetDisplayMode(u32 mode)
{
    if (g_pNngxState.dwUnk0x164 == mode)
    {
        return;
    }

    if (mode == nngx::DISPLAY_MODE_400_LINES)
    {
        g_pNngxState.dwUnk0x08 = 400;
    }
    else
    {
        u32 rel = mode - nngx::DISPLAY_MODE_800_LINES;
        if (rel == 0)
        {
            g_pNngxState.dwUnk0x08 = 800;
        }
        else if (rel == 1)
        {
            g_pNngxState.dwUnk0x08 = 400;
        }
        else
        {
            return;
        }
    }
    g_pNngxState.dwUnk0x164 = mode;
}
