// Savedata::ZukanData @ 0x0045cea4 (16-byte retail span, 0x0045cea4..0x0045ceb4:
// 12 of code plus the 0xf78 size pool word).
// Vtable slot +0x14: the copy-in half of the save interface, replacing the whole
// 0xf78-byte dex payload at +0x4 with the caller's block. The loader calls it
// after the block has been read back from the cartridge.
//
// Image symbol: _ZN8Savedata9ZukanData7vfunc_5Ev
//
// The pin spells the slot `Ev`, but retail copies from the pointer the caller
// leaves in r1, and include/Savedata/ZukanData.h spells the slot
// `vfunc_5(void*)` (`Pv`). The C-linkage definition below carries the source
// pointer in front of the pinned name, which notes/source_style.md §6 allows for
// an ABI disagreement.
#include <string.h>

#include <Savedata/ZukanData.h>

extern "C" void _ZN8Savedata9ZukanData7vfunc_5Ev(Savedata::ZukanData* pZukan, void* pSrc)
{
    memcpy(pZukan->m_payload04, pSrc, Savedata::ZukanData::kPayloadSize);
}
