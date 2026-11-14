// GameSys::InitializeGlobalModules @ 0x003fb58c (2016-byte retail span,
// 0x003fb58c..0x003fbd6c; the compiled section is zero-padded to fit).
// One-shot bring-up of every global game module: it runs from
// Main::CommonApplication::Initialize before the heap GameManager exists, so it
// writes straight into the static GameManager at 0x006a5518. Init order and
// arguments are retail's; notes/init_calltrees.md describes each step.
//
// Image symbol: _ZN7GameSys23InitializeGlobalModulesEv
//
// The object-creation helpers it inlines live in
// include/GameSys/InitializeGlobalModulesHelpers.h (GameSys::detail).
//
// Lane: semantic. Retail inlines the two GFL_ASSERT calls of the gfl2::gfx
// "instance allocator" acquire/release pairs as bare `mov r0..r3,#0` argument
// setup with no call, followed by a `mov r0,r0` barrier - a shape no source form
// reproduces (see src/gfl2/gfx/GLMemory_InstanceAllocator_IncrementReferenceCount.cpp),
// and this function contains five of those pairs.
#include <new>
#include <nn/types.h>
#include <GameSys/GameSys.h>
#include <GameSys/DeviceDate.h>
#include <GameSys/InitializeGlobalModulesHelpers.h>
#include <System/Language.h>
#include <System/NotificationManager.h>
#include <System/SystemEventManager.h>
#include <System/HomeSleepAndPowerSystem.h>
#include <System/nijiAllocator.h>
#include <System/nijiResidentAllocator.h>
#include <System/Network.h>
#include <System/ScreenCapture.h>
#include <ExtSavedata/NijiExtSaveSystem.h>
#include <Sound/System.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/ro/RoManager.h>
#include <gfl2/crypto/ctr/CTR_SHA256Calculator.h>
#include <gfl2/crypto/TemporaryBuffer.h>
#include <gfl2/math/SFMTRandom.h>
#include <gfl2/system/Date.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/GFGLBase.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/ui/CTR_DeviceManager.h>
#include <gfl2/renderingengine/scenegraph/resource/ResourceManager.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/heap/NwAllocator.h>
#include <gfl2/base/Singleton.h>
#include <print/SystemFont.h>
#include <operators.h>
#include <static_variables.h>

namespace gfl2
{
namespace fs
{
class AsyncFileManager;
}
} // namespace gfl2

namespace
{
    // Heap sizes (bytes) reserved at boot.
    enum
    {
        FONT_HEAP_SIZE = 0x600,
        LAYOUT_HEAP_SIZE = 0x518500,
        CHARA_HEAP_SIZE = 0x300000,
        BATTLE_FONT_HEAP_SIZE = 0x220000,
        SYSTEM_EXTRA_HEAP_SIZE = 0x1e000,
        CHARA_RESIDENT_HEAP_SIZE = 0x38000,
    };
} // namespace

// --- callees that are still raw stubs in this tree --------------------------
extern "C" void _ZN6System7DressUp12LoadArchivesEv(void);                                       // System::DressUp::LoadArchives
extern "C" u8 func_0017533c(void);                                         // ctr::cfgu::GetRegion
extern "C" void _ZN2nn2os20RegisterInputDevicesEv(void);                                       // nn::os::RegisterInputDevices
extern "C" void func_0035ac50(void* pAllocator, void* pAllocator2, void* pShaderResource); // System::Layout::Initialize
extern "C" void func_003fbfd8(const void* pInfo, unsigned int param);      // release-build assert-stop handler (`nop; b .`)
extern "C" void _ZN5print27SystemFont_CreateBattleFontEPN4gfl24heap11CtrHeapBaseES3_(void* pHeap, void* pHeap2);                  // print::SystemFont_CreateBattleFont
extern "C" void _ZN5print33SystemFont_SetLytSystemBattleFontEv(void);                                       // print::SystemFont_SetLytSystemBattleFont
// 0x005a25fc, semantic port in src/gfl2/gfx/GLMemory_CreateFrameBuffer.cpp;
// GLMemory.h now declares it, this TU keeps the mangled spelling.
extern "C" void* _ZN4gfl23gfx8GLMemory17CreateFrameBufferEPvjhhh(
    void* pInstanceAllocator, u32 format, u8 param1, u8 param2, u8 param3);
extern "C" void _ZN4gfl23gfx20CreateRenderPipelineEPNS0_12IGLAllocatorEjjjj(void* pMemory, u32 param1, u32 param2, u32 param3, u32 param4); // CreateRenderPipeline
extern "C" void* _ZN4gfl215renderingengine10scenegraph17SceneGraphManager6CreateEPNS_3gfx12IGLAllocatorEPj(void* pMemory, void* pConfig);               // SceneGraphManager::Create
extern "C" s64 func_0010ef90(void);                                         // nn::svc::GetSystemTick (swi 0x28)

// _processSystemTick (0x004b7e54): raw system tick -> microseconds, converted in
// place. The tree's definition returns void; the value comes back in r0:r1.
extern "C" s64 _processSystemTick(void* pSystemTick);
extern "C" void __aeabi_memcpy(void* pDst, const void* pSrc, u32 size);

namespace System
{
namespace GflUse
{
gfl2::fs::AsyncFileManager* InitializeFileSystem(gfl2::heap::CtrHeapBase* pHeapBase); // 0x003fc300
}
} // namespace System

namespace GameSys
{
void InitializeGlobalModules(void)
{
    // The static GameManager lives at 0x006a5518 in the declared .bss span the
    // build reserves after the image (var_006a5518 is the GameManager itself).
    GameManager* pGameManager = &var_006a5518;

    // Data-tail globals this function drives, typed in static_variables.h and
    // GLMemory.h (their labels are exported from the retail bytes by
    // gen_stubs.py's EXTRA_LABELS).
    gfl2::gfx::GLMemoryState* pGLMemoryState = &var_0066fbfc;     // allocator pair + region block
    gfl2::gfx::GLMemory** pMemoryBlockList = var_0066fc0c;        // the two GLMemory command objects
    u32* pInstanceAllocatorCount = &gfl2::gfx::g_instanceAllocatorCount;
    gfl2::gfx::IGLAllocator** ppInstanceAllocator = &gfl2::gfx::g_pInstanceAllocator;
    gfl2::gfx::IGLAllocator** ppNewParameterAllocator = &gfl2::gfx::g_pNewParameterAllocator;
    gfl2::gfx::IGLAllocator** ppUserAllocator = &gfl2::gfx::g_pUserAllocator;
    gfl2::gfx::ctr::CTRGL** ppCtrGl = &gfl2::gfx::GFGLBase<gfl2::gfx::ctr::CTRGL>::s_Gp;
    u32* pGfxUseCount = &var_006a3b10;
    gfl2::renderingengine::scenegraph::resource::ResourceManager** ppResourceManager = &var_0066f008;

    pGameManager->softResetRequest = false;
    pGameManager->bUnk42 = 0;
    pGameManager->bUnk43 = 0;

    InitializeGameHeaps();
    gfl2::heap::CtrHeapBase* pHeapBase = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_GAME);

    System::GflUse::InitializeFileSystem(pHeapBase);
    System::SubscribeGameNotification();

    pGameManager->nijiExtSaveSystem = new (pHeapBase) ExtSavedata::NijiExtSaveSystem(pHeapBase);

    // System::Language has no constructor: retail reserves one byte and
    // Initialize publishes the object.
    System::Language* pLanguage = detail::NewHeapMemory<System::Language>(pHeapBase, sizeof(System::Language));
    if (pLanguage != 0)
    {
        System::Language::Initialize(pLanguage);
    }
    pGameManager->language = pLanguage;

    DeviceDate::Initialize();

    // The pin spells the second argument as a u32; retail passes the heap pointer.
    Sound::System::Initialize(gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SOUND),
                              gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SOUND_AUX));

    pGameManager->randomGenerator = detail::NewHeapMemory<gfl2::math::SFMTRandom>(
        pHeapBase, sizeof(gfl2::math::SFMTRandom));

    // ---- SFMTRandom seed: SHA-256 over { system tick, Date as microseconds } ----
    // Only the first 8 bytes of the digest reach the generator.
    union
    {
        u8 bytes[8];
        u32 words[2];
    } seed;
    seed.words[0] = 0;
    seed.words[1] = 0;
    const u32 seedLimit = sizeof(seed.bytes);

    gfl2::crypto::ctr::CTR_SHA256Calculator* pCalculator =
        gfl2::crypto::ctr::CTR_SHA256Calculator::Create(
            gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_APPLICATION), 0x100, 0x11);

    gfl2::system::Date date;
    gfl2::system::Date::GetNow(&date);

    s64 hashInput[2];
    hashInput[0] = func_0010ef90();
    hashInput[1] = _processSystemTick(&date);

    // +0x14 is CalculateSha256. The object is constructed by an unpinned
    // constructor but carries the real CTR_SHA256Calculator vtable, so the slot
    // is dispatched through the class (see notes/nn_crypto_sha256.md).
    gfl2::crypto::TemporaryBuffer* pDigest = pCalculator->CalculateSha256(hashInput, sizeof(hashInput));

    u32 digestSize = pDigest->dwUsedSize;
    __aeabi_memcpy(seed.bytes, pDigest->pBuffer, digestSize < seedLimit ? digestSize : seedLimit);

    if (pCalculator != 0)
    {
        delete pCalculator;
    }

    pGameManager->randomGenerator->Initialize(seed.words[0]);

    pGameManager->nUnk3c = -1;

    System::SystemEventManager* pSystemEventManager = new (pHeapBase) System::SystemEventManager();
    pGameManager->processManager = pSystemEventManager;
    System::HomeSleepAndPowerSystem::SetSystemEventManager(pSystemEventManager);

    // 0x003fbfd8: the release-build assert-stop handler (`nop; b .`).
    gfl2::debug::SetAssertStopCallback(func_003fbfd8);

    gfl2::heap::CtrHeapBase* pHeap0 = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SYSTEM);

    // RoManager is 0x2c bytes in retail (the ctor clears through +0x28).
    pGameManager->roManager = detail::NewHeapObject<gfl2::ro::RoManager>(
        pHeapBase, sizeof(gfl2::ro::RoManager), gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_RESOURCE));

    pGameManager->roManager->InitializeStaticModules(pHeap0, pGameManager->asyncFileManager, "static.crs",
                                                     ".crr/static.crr", 0x20);

    System::nijiAllocator::InitializeFreeLists(pHeapBase);

    // The two GL allocators: nijiResidentAllocator over nijiAllocator over the
    // GLHeapAllocator / IGLAllocator chain (see the headers); both convert to the
    // interface the gfx side stores.
    pGLMemoryState->aAllocators[0] = detail::NewHeapObject<System::nijiResidentAllocator>(
        pHeapBase, sizeof(System::nijiResidentAllocator), pHeapBase, 0, 2);

    gfl2::heap::CtrHeapBase* pAllocatorHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);
    pGLMemoryState->aAllocators[1] = detail::NewHeapObject<System::nijiAllocator>(
        pAllocatorHeap, sizeof(System::nijiAllocator), pAllocatorHeap, 1, 2);

    // ---- gfl2::gfx::ctr::CTRGL singleton ----
    detail::InstanceAllocatorAcquire(ppInstanceAllocator, pInstanceAllocatorCount, pGLMemoryState->aAllocators[0]);
    if (*ppCtrGl == 0)
    {
        *pGfxUseCount = *pGfxUseCount + 1;

        gfl2::gfx::IGLAllocator* pAllocator =
            detail::GetNewObjectAllocator(ppNewParameterAllocator, ppInstanceAllocator, ppUserAllocator);
        gfl2::gfx::ctr::CTRGL* pMemory =
            detail::NewGfxMemory<gfl2::gfx::ctr::CTRGL>(pAllocator, sizeof(gfl2::gfx::ctr::CTRGL));
        *ppCtrGl = pMemory != NULL ? gfl2::gfx::ctr::CreateCtrGlInstance(pMemory) : NULL;
    }
    detail::InstanceAllocatorRelease(ppInstanceAllocator, pInstanceAllocatorCount);

    // ---- gfl2::gfx::ctr::CTRGL::Initialize ----
    gfl2::gfx::ctr::CTRGLConfig ctrGlConfig;
    ctrGlConfig.dwUnk0 = 0x120000;
    ctrGlConfig.dwUnk4 = 0x100;
    ctrGlConfig.bUnk8 = 3;
    ctrGlConfig.bUnk9 = 4;

    detail::InstanceAllocatorAcquire(ppInstanceAllocator, pInstanceAllocatorCount, pGLMemoryState->aAllocators[0]);
    var_0066ed30->Initialize(&ctrGlConfig);   // the CTRGL device
    detail::InstanceAllocatorRelease(ppInstanceAllocator, pInstanceAllocatorCount);

    // ---- the three frame buffers and the render pipeline ----
    pGameManager->aHandleList[0] = _ZN4gfl23gfx8GLMemory17CreateFrameBufferEPvjhhh(pGLMemoryState->aAllocators[0], 0x17, 4, 0xf, 0);
    pGameManager->aHandleList[1] = _ZN4gfl23gfx8GLMemory17CreateFrameBufferEPvjhhh(pGLMemoryState->aAllocators[0], 0x18, 4, 0xf, 0);
    pGameManager->aHandleList[2] = _ZN4gfl23gfx8GLMemory17CreateFrameBufferEPvjhhh(pGLMemoryState->aAllocators[0], 0x19, 4, 0xf, 0);
    _ZN4gfl23gfx20CreateRenderPipelineEPNS0_12IGLAllocatorEjjjj(pGLMemoryState->aAllocators[0], 400, 0xf0, 0x100, 8);

    _ZN2nn2os20RegisterInputDevicesEv();                                       // nn::os::RegisterInputDevices

    pGameManager->uiDeviceManager =
        detail::NewHeapObject<gfl2::ui::CTR_DeviceManager>(pHeapBase, sizeof(gfl2::ui::CTR_DeviceManager), pHeapBase);

    // ---- fonts and the two nw allocators ----
    pGameManager->fontHeap = detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_FONT, FONT_HEAP_SIZE, false, 0);
    pGameManager->layoutHeap = detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_LAYOUT, LAYOUT_HEAP_SIZE, false, 0);

    pGameManager->pSystemFont = detail::NewSystemFont(pHeapBase, pGameManager->fontHeap, pGameManager->layoutHeap);

    pGameManager->nwAllocator = detail::NewNwAllocator(pHeapBase);
    pGameManager->nwAllocator2 = detail::NewNwAllocator(pHeapBase);

    print::SystemFont* pSystemFont = gfl2::base::SingletonAccessor<print::SystemFont>::GetInstance();
    func_0035ac50(pGameManager->nwAllocator, pGameManager->nwAllocator2, pSystemFont->pShaderResource);

    print::SystemFont::InitializeBattleFont();

    // ---- scene graph + resource manager ----
    detail::SceneGraphConfig sceneGraphConfig;
    sceneGraphConfig.dwBufferSize = 0x2000;
    sceneGraphConfig.fUnk04 = 0.0f;
    sceneGraphConfig.fUnk08 = 0.0f;
    sceneGraphConfig.fUnk0c = 0.0f;
    sceneGraphConfig.fUnk10 = 1.0f;
    sceneGraphConfig.fFar14 = 10240.0f;
    sceneGraphConfig.fFar18 = 10240.0f;
    sceneGraphConfig.fFar1c = 10240.0f;
    sceneGraphConfig.fUnk20 = 1.0f;
    sceneGraphConfig.dwUnk24 = 3;

    _ZN4gfl215renderingengine10scenegraph17SceneGraphManager6CreateEPNS_3gfx12IGLAllocatorEPj(pGLMemoryState->aAllocators[0], &sceneGraphConfig);    // SceneGraphManager::Create

    detail::InstanceAllocatorAcquire(ppInstanceAllocator, pInstanceAllocatorCount, pGLMemoryState->aAllocators[0]);
    if (*ppResourceManager == 0)
    {
        *pGfxUseCount = *pGfxUseCount + 1;

        gfl2::gfx::IGLAllocator* pAllocator =
            detail::GetNewObjectAllocator(ppNewParameterAllocator, ppInstanceAllocator, ppUserAllocator);
        gfl2::renderingengine::scenegraph::resource::ResourceManager* pMemory =
            detail::NewGfxMemory<gfl2::renderingengine::scenegraph::resource::ResourceManager>(
                pAllocator, sizeof(gfl2::renderingengine::scenegraph::resource::ResourceManager));
        *ppResourceManager = pMemory != 0 ? pMemory->Create() : 0;
    }
    detail::InstanceAllocatorRelease(ppInstanceAllocator, pInstanceAllocatorCount);

    // ---- the two GLMemory command objects ----
    pMemoryBlockList[0] = detail::NewGfxMemoryBlock(ppInstanceAllocator, pInstanceAllocatorCount, pGLMemoryState->aAllocators[0]);
    pMemoryBlockList[1] = detail::NewGfxMemoryBlock(ppInstanceAllocator, pInstanceAllocatorCount, pGLMemoryState->aAllocators[0]);

    pGameManager->pNetwork = detail::NewHeapObject<System::Network>(pHeapBase, sizeof(System::Network), pHeapBase);

    // ---- remaining heaps ----
    detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_CHARA, CHARA_HEAP_SIZE, false, 0);
    detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_BATTLE_FONT, BATTLE_FONT_HEAP_SIZE, false, 0);
    detail::CreateHeap(gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SYSTEM), 8, SYSTEM_EXTRA_HEAP_SIZE,
                       false, 0);

    pGameManager->bRegion = func_0017533c();

    gfl2::heap::CtrHeapBase* pCharaHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_CHARA);
    pGameManager->heapBase =
        detail::CreateHeap(pCharaHeap, gfl2::heap::HEAP_ID_LOCAL, CHARA_RESIDENT_HEAP_SIZE, false, "CharaResident");

    _ZN6System7DressUp12LoadArchivesEv();                                       // System::DressUp::LoadArchives

    void* pBattleFontHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_BATTLE_FONT);
    _ZN5print27SystemFont_CreateBattleFontEPN4gfl24heap11CtrHeapBaseES3_(
        gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_APP), pBattleFontHeap);
    _ZN5print33SystemFont_SetLytSystemBattleFontEv();                                       // print::SystemFont_SetLytSystemBattleFont

    pGameManager->bUnk44 = 0;
    System::SetScreenCapturePostPermission(System::SCREEN_CAPTURE_POST_DISABLED);
}
} // namespace GameSys
