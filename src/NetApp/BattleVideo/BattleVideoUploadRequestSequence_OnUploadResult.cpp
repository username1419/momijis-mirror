// NetApp::BattleVideo::BattleVideoUploadRequestSequence::OnUploadResult @ 0x003dd3cc
// (retail span 0x003dd3cc..0x003dd488, 188 bytes).
// Primary vtable slot 0x18: writes the key of every record in the list at
// pList (0x18-byte records, key at +0x10) to the request channel, then picks
// the next state: 6 when the channel reports empty, 5 when the builder does not
// fill the request.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence7OnUploadResultEPvS2_S2_
//
// Lane: cpp. The key is one eight-byte value that func_003da218 copies out; the
// first three arguments occupy r0..r2, so AAPCS passes the u64 on the stack,
// which is exactly the `str` pair (and the `strd` of the zero key) retail
// writes.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

// func_003da218 copies the key to channel + 0x20 + index * 8.
extern "C" s32 func_003da1c4(void* pChannel);
extern "C" void func_003da218(void* pChannel, u32 index, u8 flag, u64 key);
extern "C" s32 func_003dcba0(void* pThis);

namespace NetApp
{
    namespace BattleVideo
    {
        void BattleVideoUploadRequestSequence::OnUploadResult(void* pList, void*, void*)
        {
            u32 index = 0;
            u8* pRecord = *(u8**)pList;

            while (pRecord != *((u8**)pList + 1))
            {
                u64 key = *(u64*)(pRecord + 0x10);
                if (key != 0)
                {
                    func_003da218(*(void**)((u8*)this + 0x30), index, 1, key);
                }
                else
                {
                    func_003da218(*(void**)((u8*)this + 0x30), index, 0, 0);
                }
                pRecord += 0x18;
                index += 1;
            }

            if (func_003da1c4(*(void**)((u8*)this + 0x30)) == 0)
            {
                dwState = 6;
            }
            else if (func_003dcba0(this) == 0)
            {
                dwState = 5;
            }
        }
    } // BattleVideo
} // NetApp
