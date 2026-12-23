// GameData +0x10c BattleFesSave holder initialiser @ 0x0045d6f8 (88-byte retail
// span, 0x0045d6f8..0x0045d750). Zeroes the 0x1c-byte holder, allocates a
// BattleFesSave from the supplied heap, runs its constructor, stores it at
// holder+0x14 and calls its virtual Init(heap). The name is a placeholder: the
// holder and its class carry no RTTI or exported symbol (notes/init_calltrees.md).
//
// Image symbol: func_0045d6f8
#include <gfl2/heap/CtrHeapBase.h>
#include <Savedata/BattleFesSave.h>
#include <non_matchings.h>
#include <operators.h>

// Lane: semantic. Retail's virtual Init call is replaced by the qualified call
// to the same BattleFesSave::Init body (the reconstructed BattleFesSave header
// carries a key-function guard virtual that shifts C++ vtable slots), and the
// null-check shape differs slightly; the section stays inside the 88-byte span.
extern "C" Savedata::BattleFesSave* func_0044fe24(void* pMemory); // Savedata::BattleFesSave::BattleFesSave

namespace
{
struct BattleFesSaveHolder
{
    UNK_TYPE uUnk00;
    UNK_TYPE uUnk04;
    UNK_TYPE uUnk08;
    UNK_TYPE uUnk0c;
    UNK_TYPE uUnk10;
    Savedata::BattleFesSave* pSave14;
    UNK_TYPE uUnk18;
};

typedef char __size_check_BattleFesSaveHolder[(sizeof(BattleFesSaveHolder) == 0x1c) ? 1 : -1];
} // namespace

extern "C" void* func_0045d6f8(BattleFesSaveHolder* pHolder, gfl2::heap::CtrHeapBase* pHeap)
{
    pHolder->uUnk00 = 0;
    pHolder->uUnk04 = 0;
    pHolder->uUnk08 = 0;
    pHolder->uUnk0c = 0;
    pHolder->uUnk10 = 0;
    pHolder->pSave14 = NULL;
    pHolder->uUnk18 = 0;
    void* pMemory = operator new(0x3a0, pHeap);
    Savedata::BattleFesSave* pSave = NULL;
    if (pMemory != NULL)
    {
        pSave = func_0044fe24(pMemory);
    }
    pHolder->pSave14 = pSave;
    pSave->Savedata::BattleFesSave::Init(pHeap);
    return pHolder;
}
