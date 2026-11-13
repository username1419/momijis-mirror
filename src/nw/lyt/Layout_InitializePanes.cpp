// nw::lyt::Layout::InitializePanes @ 0x0029fe20 (72-byte retail span,
// 0x0029fe20..0x0029fe68; the compiled section fits it exactly).
//
// Allocates the pane table once: the size comes from the layout resource
// (0x002c659c), the buffer from Layout::Alloc, and the runtime block at +0xc is
// built into it. The "panes initialised" flag it sets is that block's +0x2c,
// which is Layout +0x38.
//
// Image symbol: _ZN2nw3lyt6Layout15InitializePanesEv
//
// Lane: semantic. Retail splits this in two: the 72-byte guard at 0x0029fe20
// (which tests +0x38, runs a compiled-out zero argument pair, then tail-branches)
// and the outlined body at 0x0029fe68, which repeats the same guard. The body has
// no other caller, so the port inlines it behind a single guard and drops the
// argument pair; the two entries then differ from +0x00.
#include <nw/lyt/Layout.h>
#include <nw/lyt/LayoutRuntimeBlock.h>

// 0x002c659c: runtime-block size for the resource word at +0x04; the +0x08 word
// is passed along but unused.
extern "C" u32 func_002c659c(void* pResource, void* pUnused0x08);
extern "C" void* _ZN2nw3lyt6Layout5AllocEjj(u32 size, u32 align); // Layout::Alloc

namespace nw
{
namespace lyt
{
    void Layout::InitializePanes()
    {
        // +0x38 is the runtime block's +0x2c byte (see LayoutRuntimeBlock.h).
        if (*(u8*)((u8*)this + 0x38) != 0)
        {
            return;
        }
        LayoutRuntimeBlock* pBlock = (LayoutRuntimeBlock*)((u8*)this + 0xc);
        void* pResource = *(void**)((u8*)this + 4);
        u32 size = func_002c659c(pResource, *(void**)((u8*)this + 8));
        void* pBuffer = _ZN2nw3lyt6Layout5AllocEjj(size, 4);
        func_002c7958(pBlock, pBuffer, pResource);
        pBlock->bPanesInitialized = 1;
    }
} // namespace lyt
} // namespace nw
