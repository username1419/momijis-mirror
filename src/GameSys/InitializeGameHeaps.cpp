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
#include <gfl2/gfx/GLMemoryState.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/heap/MemoryRegion.h>
#include <GameSys/GameSys.h>
#include <static_variables.h>

// The niji allocator pair InitializeGlobalModules stored at 0x0066fbfc is
// followed at +0xc by the GLMemory region base, which is allocated on first use.
// The layout lives in gfl2/gfx/GLMemoryState.h.

namespace
{
    // Bytes reserved per heap; GameSys::InitializeGameHeaps creates each id with
    // the size retail passes here.
    enum
    {
        GL_MEMORY_REGION_SIZE = 0x8000,
        MESSAGE_HEAP_SIZE = 0x200000,
        EVENT_HEAP_SIZE = 0x452000,
        GAME_EVENT_HEAP_SIZE = 0x20000,
        RESOURCE_HEAP_SIZE = 0x1d4000,
        LOADER_HEAP_SIZE = 0x1000,
        APP_HEAP_SIZE = 0x2660000,
        SOUND_HEAP_SIZE = 0x10000,
        SOUND_AUX_HEAP_SIZE = 0x1d6000,
        NETWORK_HEAP_SIZE = 0x142420,
        NETWORK_ERROR_LIST_HEAP_SIZE = 0x10000,
        NETWORK_ERROR_DIALOG_HEAP_SIZE = 0x3c00,
        UNNAMED_HEAP_2A_SIZE = 0x14a00,
        SAVE_DATA_HEAP_SIZE = 0x80000,
    };
} // namespace

namespace GameSys
{
void InitializeGameHeaps()
{
    gfl2::heap::Manager::InitializeHeapRegions();

    gfl2::heap::CtrHeapBase* pHeapSystem = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SYSTEM);
    gfl2::heap::CtrHeapBase* pHeapApplication = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_APPLICATION);
    gfl2::heap::CtrHeapBase* pHeapRegion = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_REGION);
    gfl2::heap::CtrHeapBase* pHeapGame = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_GAME);

    gfl2::gfx::GLMemoryState* pGLMemoryState = &var_0066fbfc;
    if (pGLMemoryState->pRegionBase == NULL)
    {
        u32 regionSize = GL_MEMORY_REGION_SIZE;
        void* pRegion = gfl2::heap::GflHeapAllocMemoryBlock(pHeapSystem, regionSize);
        pGLMemoryState->pRegionBase = pRegion;
        gfl2::heap::MemoryRegion::Initialize(pRegion, regionSize);
    }

    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_MESSAGE, MESSAGE_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_EVENT, EVENT_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_GAME_EVENT, GAME_EVENT_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapSystem, gfl2::heap::HEAP_ID_RESOURCE, RESOURCE_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapSystem, gfl2::heap::HEAP_ID_LOADER, LOADER_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapApplication, gfl2::heap::HEAP_ID_APP, APP_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SOUND, SOUND_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SOUND_AUX, SOUND_AUX_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapRegion, gfl2::heap::HEAP_ID_NETWORK, NETWORK_HEAP_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_NETWORK_ERROR_LIST, NETWORK_ERROR_LIST_HEAP_SIZE, 0,
                                   false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_NETWORK_ERROR_DIALOG,
                                   NETWORK_ERROR_DIALOG_HEAP_SIZE, 0, false, 0);
    // 0x2a is still unnamed (Ghidra shows it as NetworkErrorList|Region); only
    // JoinFestaPersonalDataManager fetches it.
    gfl2::heap::Manager::CreateHeap(pHeapGame, 0x2a, UNNAMED_HEAP_2A_SIZE, 0, false, 0);
    gfl2::heap::Manager::CreateHeap(pHeapGame, gfl2::heap::HEAP_ID_SAVE_DATA, SAVE_DATA_HEAP_SIZE, 0, false, 0);
}
} // namespace GameSys
