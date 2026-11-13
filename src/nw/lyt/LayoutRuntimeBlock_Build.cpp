// nw::lyt runtime-block lazy builder @ 0x002c7958 (48-byte retail span,
// 0x002c7958..0x002c7988).
//
// Runs nw::lyt::BuildLayoutRuntimeBlock once per layout and sets the "built" byte
// (+0x28) while clearing +0x29, so a second call is a no-op.
//
// Image symbol: func_002c7958 (no recovered name; nw::lyt::Layout::InitializePanes
// is the only caller)
#include <nw/lyt/LayoutRuntimeBlock.h>

// Retail forwards r0 only and leaves r1..r3 as its caller left them, so this
// declaration's three parameters are what actually reach the builder.
extern "C" void func_002c7958(nw::lyt::LayoutRuntimeBlock* pBlock, void* pBuffer, const void* pResource)
{
    if (pBlock->bBuilt == 0)
    {
        nw::lyt::BuildLayoutRuntimeBlock(pBlock, pBuffer, pResource);
        pBlock->bBuilt = 1;
        pBlock->bUnk29 = 0;
    }
}
