// System::DressUp::LoadDressUpArchive @ 0x00427c80 (1524-byte retail span,
// 0x00427c80..0x00428274).
// Claims one of four static load slots, opens the message archive and the entry
// archives named by the caller's id list (14 slots, of which indices 2 and 7 are
// never opened), then loads three tables per archive (entries count-3, count-2,
// count-1) plus the whole message archive blob, and finally builds the
// data-offset table from the blob through a gfl2::fs::BinLinkerAccessor.
//
// One call per frame advances the slot by one state; the caller
// (System::DressUp::LoadArchives) re-enters through
// gfl2::thread::ThreadStatic::CurrentSleep(1) until the state machine reaches its
// end. The four slots live at 0x006a4bec (var_006a4bec, .bss past the image;
// the layout is System::DressUp::ArchiveLoad).
//
// Image symbol: _ZN6System7DressUp18LoadDressUpArchiveEPN4gfl22fs16AsyncFileManagerEP11CtrHeapBasePj
//
// The unported file-manager / accessor / thread callees are called through their
// stub symbols. Their request records are declared locally because the image
// symbols spell the request types as global ArcFileOpenReq / ArcFileLoadDataReq,
// while include/gfl2/fs/AsyncFileManager/ holds them nested and private.
//
// Lane: semantic, with no single unreachable construct: the statements, their
// order and every literal are retail's, but armcc allocates the whole body
// differently. Retail's frame is 0x44 bytes and caches the slot base in r3
// across the four slot tests; this source's frame is 0x6c and reloads the slot
// table address from the pool for the second test onwards, so the sections differ
// from the word at +0x4 on. The compiled section is padded to the 1524-byte span.
#include <System/DressUp.h>

#include <gfl2/debug/Debug.h>
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/thread/ThreadStatic.h>
#include <static_variables.h>

extern "C" void _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq(gfl2::fs::AsyncFileManager* pThis,
                                                                                   void* pRequest); // AddArcFileOpenReq
extern "C" void
_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq(gfl2::fs::AsyncFileManager* pThis,
                                                                           void* pRequest); // AddArcFileLoadDataReq
extern "C" u32
_ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId(gfl2::fs::AsyncFileManager* pThis,
                                                                    u32 msgArcId); // IsArcFileOpenFinished
extern "C" u32 _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(gfl2::fs::AsyncFileManager* pThis,
                                                                             void* pDst); // IsArcFileLoadDataFinished
extern "C" void* _ZN4gfl22fs16AsyncFileManager10GetArcFileEj(gfl2::fs::AsyncFileManager* pThis,
                                                             u32 arcId); // GetArcFile
extern "C" void _ZNK4gfl22fs7ArcFile12GetDataCountEPj(gfl2::fs::Result* pResult, void* pArcFile,
                                                      u32* pCount);                   // ArcFile::GetDataCount
extern "C" u32 _ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv(void* pAccessor);        // BinLinkerAccessor::GetDataMax
extern "C" u32 _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh(void* pAccessor, u32 index); // BinLinkerAccessor::GetData
extern "C" void _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(s32 milliSeconds);      // ThreadStatic::CurrentSleep

void* operator new[](u32 size, gfl2::heap::CtrHeapBase* pHeap);

namespace System
{
namespace DressUp
{
    namespace
    {
        const u32 ARC_ID_COUNT = 0xe;

        // gfl2::fs::AsyncFileManager::ArcFileOpenReq (0x2c bytes). The three priority
        // fields are single bytes in retail; the remaining padding is written as zero.
        struct OpenReq
        {
            u32 key;          // 0x00
            u32 messageArcId; // 0x04
            u8 queuePriority; // 0x08
            u8 pad09;
            u16 pad0a;
            gfl2::heap::CtrHeapBase* pArcFileHeap; // 0x0c
            u8 workPriority;                       // 0x10
            u8 pad11;
            u16 pad12;
            gfl2::heap::CtrHeapBase* pHeap; // 0x14
            u8 flags;                       // 0x18
            u8 unk19;                       // 0x19
            u8 unk1a;                       // 0x1a
            u8 pad1b;
            void* pResultOut;     // 0x1c
            u32 reserved20;       // 0x20
            u32 reserved24;       // 0x24
            void* pCompleteEvent; // 0x28
        };

        // gfl2::fs::AsyncFileManager::ArcFileLoadDataReq (0x3c bytes).
        struct LoadDataReq
        {
            u32 key;                         // 0x00
            u32 messageArcId;                // 0x04
            u32 entryIndex;                  // 0x08
            u32 priorityFlags;               // 0x0c
            void* pDst;                      // 0x10
            u32 size;                        // 0x14
            u32* pOutSize;                   // 0x18
            void* pSource;                   // 0x1c
            u32 readFlags;                   // 0x20
            gfl2::heap::CtrHeapBase* pHeap1; // 0x24
            gfl2::heap::CtrHeapBase* pHeap2; // 0x28
            u32 reserved2c;                  // 0x2c
            u32 reserved30;                  // 0x30
            u32 reserved34;                  // 0x34
            void* pCompleteEvent;            // 0x38
        };

        // GflHeapBase's slot 13 (+0x34) is the virtual GetNextHeap(); retail calls it
        // through the vtable. Written as `pSlot->pHeap->GetNextHeap()` armcc spends one
        // instruction more on the load-finished checks below (two `str` where retail has
        // one `strd`), which grows the section to 1528 bytes, past the 1524-byte span, so
        // the slot stays a spelled-out vtable call.
        typedef gfl2::heap::CtrHeapBase* (*GetNextHeapFn)(gfl2::heap::CtrHeapBase*);

        gfl2::heap::CtrHeapBase* CallGetNextHeap(gfl2::heap::CtrHeapBase* pHeap)
        {
            void** pVtbl = *(void***)pHeap;
            return ((GetNextHeapFn)pVtbl[13])(pHeap);
        }

        void FillOpenReq(OpenReq* pReq, ArchiveLoad* pSlot, DressUpArcId messageArcId)
        {
            pReq->key = 0;
            pReq->messageArcId = messageArcId;
            pReq->queuePriority = 0x10;
            pReq->pad09 = 0;
            pReq->pad0a = 0;
            pReq->pArcFileHeap = pSlot->pHeap;
            pReq->workPriority = 0xff;
            pReq->pad11 = 0;
            pReq->pad12 = 0;
            pReq->pHeap = CallGetNextHeap(pSlot->pHeap);
            pReq->flags = 0;
            pReq->unk19 = 0;
            pReq->unk1a = 1;
            pReq->pad1b = 0;
            pReq->pResultOut = 0;
            pReq->reserved20 = 0;
            pReq->reserved24 = 0;
            pReq->pCompleteEvent = 0;
        }

        void FillLoadDataReq(LoadDataReq* pReq, ArchiveLoad* pSlot, DressUpArcId messageArcId, u32 entryIndex,
                             void* pDst, u32 readFlags)
        {
            pReq->key = 0;
            pReq->messageArcId = messageArcId;
            pReq->entryIndex = entryIndex;
            pReq->priorityFlags = 0x10ff;
            pReq->pDst = pDst;
            pReq->size = 0;
            pReq->pOutSize = 0;
            pReq->pSource = pSlot->pHeap;
            pReq->readFlags = readFlags;
            pReq->pHeap1 = CallGetNextHeap(pSlot->pHeap);
            pReq->pHeap2 = 0;
            pReq->reserved2c = 0;
            pReq->reserved30 = 0;
            pReq->reserved34 = 0;
            pReq->pCompleteEvent = 0;
        }
    } // namespace

    void LoadDressUpArchive(gfl2::fs::AsyncFileManager* pAsyncFileManager, CtrHeapBase* pHeap, DressUpArcId* pArcIdList)
    {
        gfl2::heap::CtrHeapBase* pCtrHeap = (gfl2::heap::CtrHeapBase*)pHeap;

        ArchiveLoad* pSlots = var_006a4bec;
        ArchiveLoad* pSlot = pSlots;
        if (pSlot->isUsed)
        {
            if (!pSlots[1].isUsed)
            {
                pSlot = &pSlots[1];
            }
            else if (!pSlots[2].isUsed)
            {
                pSlot = &pSlots[2];
            }
            else if (!pSlots[3].isUsed)
            {
                pSlot = &pSlots[3];
            }
            else
            {
                pSlot = 0;
            }
        }
        if (pSlot == 0)
        {
            gfl2::debug::GFLassert(0, 0, 0, 0);
            return;
        }

        pSlot->isUsed = 1;
        pSlot->state = 0;
        pSlot->pAsyncFileManager = pAsyncFileManager;
        pSlot->pHeap = pCtrHeap;
        pSlot->pArcIds = new (pCtrHeap) s32[ARC_ID_COUNT];
        pSlot->pLoadData2 = new (pCtrHeap) s32[ARC_ID_COUNT];
        pSlot->pLoadData1 = new (pCtrHeap) s32[ARC_ID_COUNT];
        pSlot->pLoadData0 = new (pCtrHeap) s32[ARC_ID_COUNT];

        pSlot->messageArcId = *pArcIdList;
        for (u32 i = 0; i < ARC_ID_COUNT; i++)
        {
            pSlot->pArcIds[i] = -1;
            pSlot->pLoadData2[i] = 0;
            pSlot->pLoadData1[i] = 0;
            pSlot->pLoadData0[i] = 0;
            if ((u8)i != 2 && (u8)i != 7)
            {
                pSlot->pArcIds[i] = (s32)pArcIdList[i + 1];
            }
        }

        for (;;)
        {
            u32 state = pSlot->state;
            if (state == 0)
            {
                // Queue the message archive and one open request per entry archive.
                OpenReq request;
                FillOpenReq(&request, pSlot, pSlot->messageArcId);
                _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq(pAsyncFileManager, &request);

                for (u32 i = 0; i < ARC_ID_COUNT; i++)
                {
                    if (pSlot->pArcIds[i] >= 0)
                    {
                        FillOpenReq(&request, pSlot, (DressUpArcId)pSlot->pArcIds[i]);
                        _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq(pAsyncFileManager, &request);
                    }
                }
                pSlot->state = pSlot->state + 1;
            }
            else if (state == 1)
            {
                // Every open must finish before the blob and the three tables are queued.
                if (_ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId(pAsyncFileManager,
                                                                                        pSlot->messageArcId) == 0)
                {
                    _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(1);
                    continue;
                }

                bool bAllOpened = true;
                for (u32 i = 0; i < ARC_ID_COUNT; i++)
                {
                    if (pSlot->pArcIds[i] >= 0 &&
                        _ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId(
                            pAsyncFileManager, (u32)pSlot->pArcIds[i]) == 0)
                    {
                        bAllOpened = false;
                        break;
                    }
                }
                if (!bAllOpened)
                {
                    _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(1);
                    continue;
                }

                LoadDataReq request;
                FillLoadDataReq(&request, pSlot, pSlot->messageArcId, 0, &pSlot->pBlob, 4);
                _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq(pAsyncFileManager, &request);

                for (u32 i = 0; i < ARC_ID_COUNT; i++)
                {
                    if (pSlot->pArcIds[i] < 0)
                    {
                        continue;
                    }

                    u32 dataCount = 0;
                    gfl2::fs::Result result;
                    void* pArcFile =
                        _ZN4gfl22fs16AsyncFileManager10GetArcFileEj(pAsyncFileManager, (u32)pSlot->pArcIds[i]);
                    _ZNK4gfl22fs7ArcFile12GetDataCountEPj(&result, pArcFile, &dataCount);

                    FillLoadDataReq(&request, pSlot, (DressUpArcId)pSlot->pArcIds[i], dataCount - 3,
                                    &pSlot->pLoadData0[i], 8);
                    _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq(pAsyncFileManager,
                                                                                               &request);

                    FillLoadDataReq(&request, pSlot, (DressUpArcId)pSlot->pArcIds[i], dataCount - 2,
                                    &pSlot->pLoadData1[i], 8);
                    _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq(pAsyncFileManager,
                                                                                               &request);

                    FillLoadDataReq(&request, pSlot, (DressUpArcId)pSlot->pArcIds[i], dataCount - 1,
                                    &pSlot->pLoadData2[i], 4);
                    _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq(pAsyncFileManager,
                                                                                               &request);
                }
                pSlot->state = pSlot->state + 1;
            }
            else if (state == 2)
            {
                // Every load must finish before the data-offset table is built.
                if (_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(pAsyncFileManager, &pSlot->pBlob) ==
                    0)
                {
                    _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(1);
                    continue;
                }

                bool bAllLoaded = true;
                for (u32 i = 0; i < ARC_ID_COUNT; i++)
                {
                    if (pSlot->pArcIds[i] < 0)
                    {
                        continue;
                    }
                    if (_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(pAsyncFileManager,
                                                                                      &pSlot->pLoadData0[i]) == 0 ||
                        _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(pAsyncFileManager,
                                                                                      &pSlot->pLoadData1[i]) == 0 ||
                        _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv(pAsyncFileManager,
                                                                                      &pSlot->pLoadData2[i]) == 0)
                    {
                        bAllLoaded = false;
                        break;
                    }
                }
                if (!bAllLoaded)
                {
                    _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(1);
                    continue;
                }

                void* pAccessor = pSlot->pBlob;
                u32 dataMax = _ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv(&pAccessor);
                if (dataMax >= 2)
                {
                    u32 count = (dataMax - 1) & 0xffff;
                    pSlot->pDataTable = new (pSlot->pHeap) s32[count];
                    for (u32 i = 0; i < count; i++)
                    {
                        pSlot->pDataTable[i] = (s32)_ZNK4gfl22fs17BinLinkerAccessor7GetDataEh(&pAccessor, i);
                    }
                    pSlot->pDataLast = (void*)_ZNK4gfl22fs17BinLinkerAccessor7GetDataEh(&pAccessor, count);
                }
                else
                {
                    gfl2::debug::GFLassert(0, 0, 0, 0);
                }
                pSlot->state = pSlot->state + 1;
                return;
            }
            else if (state == 3)
            {
                return;
            }

            _ZN4gfl26thread12ThreadStatic12CurrentSleepEi(1);
        }
    }
} // namespace DressUp
} // namespace System
