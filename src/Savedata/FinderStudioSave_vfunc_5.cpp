// Savedata::FinderStudioSave::vfunc_5 @ 0x00453788 (12-byte retail span,
// 0x00453788..0x00453794).
// Copies the 0x400-byte photo-studio payload in from the caller. The loader
// calls it after the block has been read back from the cartridge.
//
// Image symbol: _ZN8Savedata16FinderStudioSave7vfunc_5Ev
//
// The pin spells the slot `Ev`, but retail copies from the caller's pointer in
// r1, and include/Savedata/FinderStudioSave.h spells the slot `vfunc_5(void*)`
// (`Pv`). The C-linkage definition below carries the load pointer in front of the
// pinned name, as notes/source_style.md §6 allows for an ABI disagreement.
#include <string.h>

#include <nn/types.h>

namespace
{
// Savedata::FinderStudioSave up to the payload this slot copies into.
struct FinderStudioSaveView
{
    u32 m_unk00;           // 0x00
    u8 m_payload04[0x400]; // 0x04
};
} // namespace

extern "C" void _ZN8Savedata16FinderStudioSave7vfunc_5Ev(void* pThis, void* pSrc)
{
    FinderStudioSaveView* pSave = (FinderStudioSaveView*)pThis;

    memcpy(pSave->m_payload04, pSrc, sizeof(pSave->m_payload04));
}
