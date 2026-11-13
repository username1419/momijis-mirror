// GameSys::InitializeGameHeaps @ 0x003fc010 (504-byte retail span,
// 0x003fc010..0x003fc208: 480 bytes of code plus a 6-word literal pool).
// Builds the game's whole heap set on the four gfl2 root heaps 0..3 and gives
// GLMemory its 0x8000-byte region. Called once by
// GameSys::InitializeGlobalModules; the heap ids and their consumers are listed
// in notes/init_calltrees.md.
//
// Image symbol: _ZN7GameSys19InitializeGameHeapsEv
//
// Lane: semantic. The code is instruction-for-instruction identical to retail
// except for the callee-saved register numbers: armcc allocated the same six
// values (four heap pointers, the region size and the GLMemory address) in a
// different order.
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/heap/MemoryRegion.h>
#include <GameSys/GameSys.h>
#include <static_variables.h>

extern "C" void _ZN4gfl24heap7Manager21InitializeHeapRegionsEv(void); // gfl2::heap::Manager::InitializeHeapRegions

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeapBase, s32 size); // 0x001089d0
} // namespace heap
} // namespace gfl2

// The niji allocator pair InitializeGlobalModules stored at 0x0066fbfc is
// followed at +0xc by the GLMemory region base, which is allocated on first use.
struct GLMemoryState
{
    u32 aAllocators[2]; // 0x00 { nijiResidentAllocator, nijiAllocator }
    u32 dwUnk08;        // 0x08
    void* pRegionBase;  // 0x0c
};

namespace GameSys
{
void InitializeGameHeaps()
{
    _ZN4gfl24heap7Manager21InitializeHeapRegionsEv();

    gfl2::heap::CtrHeapBase* pHeapSystem = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SYSTEM);
    gfl2::heap::CtrHeapBase* pHeapApplication = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_APPLICATION);
    gfl2::heap::CtrHeapBase* pHeapRegion = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_REGION);
    gfl2::heap::CtrHeapBase* pHeapGame = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_GAME);

    GLMemoryState* pGLMemory = (GLMemoryState*)var_0066fbfc;
    if (pGLMemory->pRegionBase == 0)
    {
        u32 regionSize = 0x8000;
        void* pRegion = gfl2::heap::GflHeapAllocMemoryBlock(pHeapSystem, regionSize);
        pGLMemory->pRegionBase = pRegion;
        gfl2::heap::MemoryRegion::Initialize(pRegion, regionSize);
    }

    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_MESSAGE, 0x200000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_EVENT, 0x452000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_GAME_EVENT, 0x20000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapSystem, gfl2::heap::HEAP_ID_RESOURCE, 0x1d4000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapSystem, gfl2::heap::HEAP_ID_LOADER, 0x1000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapApplication, gfl2::heap::HEAP_ID_APP, 0x2660000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SOUND, 0x10000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SOUND_AUX, 0x1d6000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapRegion, gfl2::heap::HEAP_ID_NETWORK, 0x142420, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_NETWORK_ERROR_LIST, 0x10000, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_NETWORK_ERROR_DIALOG, 0x3c00, 0, false, 0);
    // 0x2a is still unnamed (Ghidra shows it as NetworkErrorList|Region); only
    // JoinFestaPersonalDataManager fetches it.
    gfl2::heap::Manager::CreateHeap(pHeapGame, 0x2a, 0x14a00, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SAVE_DATA, 0x80000, 0, false, 0);
}
} // namespace GameSys
