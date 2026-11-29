// Savedata::CTRSaveLoadControl::SerializeEntries @ 0x004557d4 (196-byte retail span,
// 0x004557d4..0x00455898).
//
// Primary vtable slot +0x48: copies every entry of a save-data interface into the
// caller's destination buffer, each padded up to the interface's alignment. Entry
// 13 is skipped unless the flag word is non-zero; the slot walks the same entries
// the size sum at +0x44 measures.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8SerializeEntriesEv
//
// The pin has no parameters, but retail reads r1 (destination), r2 (the
// interface) and the flag as the first stack word, so the body is defined with C
// linkage and retail's argument list; a C++ member definition would mangle
// ...vfunc_18EPvPNS_6detail21SaveDataInterfaceViewEj. r3 is saved but never read,
// so the declaration keeps an unnamed fourth word to put the flag on the stack
// where retail loads it.

#include <string.h>

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>
#include <Savedata/SaveDataInterfaceView.h>

extern "C" void _ZN8Savedata18CTRSaveLoadControl8SerializeEntriesEv(void* pThis, u8* pDst,
                                                            Savedata::detail::SaveDataInterfaceView* pData, void*,
                                                            u32 flag13)
{
    s32 count = pData->vfunc_2();
    u32 align = pData->vfunc_4();
    s32 i = 0;

    if (count > 0)
    {
        u32 mask = align - 1;
        for (; i < count; i++)
        {
            if (flag13 == 0 && i == 13)
            {
                continue;
            }

            Savedata::detail::SaveDataEntry* pEntry = pData->vfunc_3(i);
            u32 size = pEntry->vfunc_3();
            void* pSrc = pEntry->vfunc_2();
            memcpy(pDst, pSrc, size);
            pDst += (size + align - 1) & ~mask;
        }
    }
}
