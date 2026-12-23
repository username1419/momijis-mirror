#ifndef MOMIJIS_GAMEMANAGER_H
#define MOMIJIS_GAMEMANAGER_H

#include <nn/types.h>

namespace ExtSavedata
{
class NijiExtSaveSystem;
}
namespace gfl2
{
namespace fs
{
class AsyncFileManager;
}
namespace heap
{
struct CtrHeapBase;
class NwAllocator;
}
namespace math
{
class SFMTRandom;
}
namespace ro
{
class RoManager;
}
namespace ui
{
class CTR_DeviceManager;
class DeviceManager;
}
} // namespace gfl2
namespace print
{
class SystemFont;
}
namespace System
{
class Language;
class Network;
class SystemEventManager;
}

namespace GameSys
{
// The static GameManager (0x006a5518; static_variables.h declares it as
// var_006a5518). Layout from Ghidra struct /GameSys/GameManager; only the
// 0x00..0x53 prefix is modelled so far.
class GameManager
{
public:
    gfl2::ui::DeviceManager* GetUiDeviceManager() const; // 0x00104a40
    gfl2::fs::AsyncFileManager* GetAsyncFileManager() const; // 0x004bf530

    gfl2::ui::CTR_DeviceManager* uiDeviceManager;      // 0x00
    gfl2::math::SFMTRandom* randomGenerator;           // 0x04
    gfl2::fs::AsyncFileManager* asyncFileManager;      // 0x08
    void* pUnk0c;                                      // 0x0c
    gfl2::ro::RoManager* roManager;                    // 0x10
    System::SystemEventManager* processManager;        // 0x14
    System::Network* pNetwork;                         // 0x18
    ExtSavedata::NijiExtSaveSystem* nijiExtSaveSystem; // 0x1c
    System::Language* language;                        // 0x20
    gfl2::heap::NwAllocator* nwAllocator;              // 0x24
    gfl2::heap::NwAllocator* nwAllocator2;             // 0x28
    print::SystemFont* pSystemFont;                    // 0x2c
    gfl2::heap::CtrHeapBase* fontHeap;                 // 0x30
    gfl2::heap::CtrHeapBase* layoutHeap;               // 0x34
    gfl2::heap::CtrHeapBase* heapBase;                 // 0x38
    s32 nUnk3c;                                        // 0x3c
    u8 bUnk40;                                         // 0x40
    bool softResetRequest;                             // 0x41
    u8 bUnk42;                                         // 0x42
    u8 bUnk43;                                         // 0x43
    u8 bUnk44;                                         // 0x44
    u8 bRegion;                                        // 0x45
    u8 m_unk46[2];                                     // 0x46
    void* aHandleList[3];                              // 0x48 the three frame buffers
};
} // namespace GameSys

#endif // MOMIJIS_GAMEMANAGER_H
