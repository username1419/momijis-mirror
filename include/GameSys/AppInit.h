#ifndef MOMIJIS_GAMESYS_APPINIT_H
#define MOMIJIS_GAMESYS_APPINIT_H

namespace GameSys
{
class AppInit_Unkown;
}

#include <nn/types.h>

// GameSys::AppInit_Unkown (Ghidra struct /auto_structs/AppInit_Unkown), the
// 0xb4-byte application aggregate. Main::CommonApplication::Initialize builds it
// with GameSys::AppInit_ctor (0x004019e8) on heap 3 and publishes it to the
// pointer slot 0x006a3984 and stores it in Main::CommonApplication's +0x04
// member, not in the static GameManager at 0x006a5518.
//
// Layout comes from the ctor 0x004019e8 (it writes +0x00, +0x08, +0x09, +0x0c,
// +0x10, +0x18, +0x44, +0x45, +0x4c, +0x50, the three 0x18-byte records at
// +0x60 and the heap at +0x00) and from the per-frame users:
//   +0x08   state, compared by GameSys::AppInit_Update 0x00401438
//   +0x0c   frame index, re-read by the draw and wait tails
//   +0x44   mode, the branch 0x00400ef4 switches on (0/1/2/3)
//   +0x45   "already drawn this frame" flag
//   +0x4c   wait state, written back to 0/1 by 0x00400ef4
//   +0x50   per-frame counter
// Types the tree has not recovered stay u8 runs with a m_unk name, so the class
// is storage only: no constructor, no vtable, no methods.
namespace GameSys
{
class AppRenderingManager;
class AppInit_8_Unknown;
class GameEventManager;
class GameProcManager;
class RotomPowerManager;

// Ghidra /auto_structs/AppInit_7_Unknown: the 0x18-byte render record at +0xa8
// that FUN_003130bc walks.
class AppInit_7_Unknown
{
public:
    u32 m_unk0;                            // 0x0
    void* heap;                            // 0x4
    AppRenderingManager* renderingManager; // 0x8
    u8 m_unkc[0x8];                        // 0xc
    u32 m_unk14;                           // 0x14
};

typedef char __size_check_AppInit_7_Unknown[(sizeof(AppInit_7_Unknown) == 0x18) ? 1 : -1];

// Ghidra /auto_structs/AppInit_8_Unknown: the 4-byte record the ctor's fourth
// argument fills at +0x5c. Nothing reads it yet.
class AppInit_8_Unknown
{
public:
    u8 m_unk0[0x4]; // 0x0
};

typedef char __size_check_AppInit_8_Unknown[(sizeof(AppInit_8_Unknown) == 0x4) ? 1 : -1];

// The object at +0x24 is only ever read for the word at +0x30, the tick
// AppInit_Update 0x00401438 hands to the func_0040273c timer. Its real type is
// not recovered, so the layout stops at that word.
class AppInit_TimerHost
{
public:
    u8 m_unk00[0x30]; // 0x00
    u32 dwTick;       // 0x30
};

class AppInit_Unkown
{
public:
    void* heapBase1;                      // 0x00 ctor stores its heap argument here
    void* heapBase2;                      // 0x04
    u8 field2_0x8;                        // 0x08 != 0 while the frame is being built
    u8 field3_0x9;                        // 0x09 previous state
    u8 m_unk0a[0x2];                      // 0x0a
    s32 m_unk0c;                          // 0x0c frame index (signed: FUN_00401710 compares it blt)
    u32 m_unk10;                          // 0x10
    GameProcManager* pGameProcessManager; // 0x14
    u8 m_unk18[0x4];                      // 0x18
    u8 m_unk1c[0x4];                      // 0x1c
    GameEventManager* gameEventManager;   // 0x20 read by AppInit_Update 0x00401438 (func_004bf5d0, func_00402d28)
    AppInit_TimerHost* timerHost;         // 0x24 ->+0x30 tick passed to func_0040273c
    void* pTimerState;                    // 0x28 func_0040273c timer block
    u8 m_unk2c[0x18];                     // 0x2c
    u8 field_0x44;                        // 0x44 mode the draw branch switches on
    u8 field_0x45;                        // 0x45 already-drawn flag
    u8 m_unk46[0x6];                      // 0x46
    u32 field_0x4c;                       // 0x4c wait state
    u32 field44_0x50;                     // 0x50 per-frame counter
    RotomPowerManager* rotomPowerManager; // 0x54 ticked by func_0037dd1c from AppInit_Update 0x00401438
    u8 m_unk58[0x4];                      // 0x58
    AppInit_8_Unknown* appInitStruct8;    // 0x5c
    u8 m_unk60[0xa8 - 0x60];              // 0x60 three 0x18-byte records the ctor builds
    AppInit_7_Unknown* appInitStruct7;    // 0xa8
    void* drawingLayoutMgr;               // 0xac
    u8 m_unkb0[0x4];                      // 0xb0
};

typedef char __size_check_AppInit_Unkown[(sizeof(AppInit_Unkown) == 0xb4) ? 1 : -1];

// One per-frame step of the aggregate, run from Main::CommonApplication::Update;
// returns the frame's keep-running flag. Definition in AppInit_Update.cpp.
s32 AppInit_Update(AppInit_Unkown* pAppInit); // 0x00401438

// The frame tail that clears the next frame's render target and re-begins the
// CTRGL frame; runs from Main::CommonApplication::Update after AppInit_Update.
// Definition in AppInit_BeginFrame.cpp.
void AppInit_BeginFrame(AppInit_Unkown* pAppInit); // 0x00400ef4
} // namespace GameSys

#endif // MOMIJIS_GAMESYS_APPINIT_H
