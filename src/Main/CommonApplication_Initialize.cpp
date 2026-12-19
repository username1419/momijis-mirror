// Main::CommonApplication::Initialize @ 0x00328064 (112-byte retail span,
// 0x00328064..0x003280d4; the last word is the 0x0066ed30 literal).
//
// vtable slot +0x00 and the game's bring-up: it starts the home/sleep hooks and
// the global game modules, takes heap 3, creates the pml sub-heap and opens its
// archives, then builds the 0xb4-byte application aggregate (0x004019e8) on that
// heap, publishes it at +0x04 and initialises it. It ends by clearing the CTRGL
// screen-capture word at +0x328, setting display mode 0x700 and queueing the
// start event for the aggregate. notes/init_calltrees.md owns the details.
//
// Image symbol: _ZN4Main17CommonApplication10InitializeEv
#include <nn/types.h>

#include <gfl2/gfx/ctr/CTRGL.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <nngx/nngx.h>

#include <GameSys/AppInit.h>
#include <GameSys/GameSys.h>

#include <operators.h>

// --- callees that are still raw stubs in this tree --------------------------
extern "C" void func_003f8b3c();                               // System::HomeSleepAndPowerSystem::Initialize
extern "C" void func_003fcbf4(gfl2::heap::CtrHeapBase* pHeap); // System::PmlUse::CreateHeap
extern "C" void func_003fc910();                               // System::PmlUse::Initialize
extern "C" GameSys::AppInit_Unkown* func_004019e8(GameSys::AppInit_Unkown* pAppInit,
                                                  gfl2::heap::CtrHeapBase* pHeap); // GameSys::AppInit_ctor
extern "C" void func_00400c90(GameSys::AppInit_Unkown* pAppInit);                  // GameSys::AppInit_Initialize
extern "C" void func_00327a8c(GameSys::AppInit_Unkown* pAppInit);                  // Main::FireStartEvent

// Initialize is the first non-inline virtual declared in CommonApplication, so
// it is the class's key function: including the real header and defining it
// would make armcc emit `_ZTVN4Main17CommonApplicationE` and its .constdata
// copy, which collide with the raw table at 0x006473d0. This TU instead
// declares the class privately; the anchor virtual stands in for the implicit
// vptr (keeping pAppInit at +0x04) and is never defined, so no `_ZTV` is
// emitted. `Initialize`'s mangled name does not depend on the `virtual`
// keyword (notes/asm_to_cpp.md).
namespace Main
{
class CommonApplication
{
public:
    virtual void vptrAnchor();
    s32 Initialize();
    GameSys::AppInit_Unkown* pAppInit; // +0x04 the 0xb4-byte AppInit block
};

typedef char __size_check_CommonApplication[(sizeof(CommonApplication) == 0x8) ? 1 : -1];

s32 CommonApplication::Initialize()
{
    func_003f8b3c();
    GameSys::InitializeGlobalModules();
    gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_GAME);
    func_003fcbf4(pHeap);
    func_003fc910();
    // operator new returns the raw block; the AppInit_ctor call returns it typed.
    //
    // this will be replaced with the actual pattern in `new AppInit_Unkown(pHeap)` when
    // some conflicts about its identity gets resolved
    GameSys::AppInit_Unkown* pAppInit = (GameSys::AppInit_Unkown*)operator new(sizeof(GameSys::AppInit_Unkown), pHeap);
    if (pAppInit != NULL)
    {
        pAppInit = func_004019e8(pAppInit, pHeap);
    }
    this->pAppInit = pAppInit;
    func_00400c90(pAppInit);
    gfl2::gfx::ctr::CTRGL::ClearScreenCapture(NULL);
    nngxSetDisplayMode(nngx::DISPLAY_MODE_400_LINES);
    func_00327a8c(this->pAppInit);
    return 1;
}
} // namespace Main
