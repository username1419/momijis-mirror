// Main::CommonApplication vtable slot 1 @ 0x00328130 (84-byte retail span,
// 0x00328130..0x00328184): one frame of the application loop. It pumps the
// frame service, bails out before anything else when the game manager refuses
// the frame, runs the per-frame work, and on the "0" answer from func_003523d8
// also refreshes the system event manager singleton before handing the game
// manager to the final per-frame hook. The return value is the loop's "keep
// running" flag.
//
// Image symbol: _ZN4Main17CommonApplication9updateAppEv
//
// Every callee is still an unportable stub (src/stubs/stubs_01[89].cpp,
// stubs_025.cpp); func_0035fd50 is the gfl2::base::SingletonAccessor<
// System::SystemEventManager>::GetInstance() the block feeds to func_003f7d6c.
#include <Main/CommonApplication.h>

extern "C" void func_003fc208(void);
extern "C" u32 func_00401438(GameSys::GameManager* pGameManager);
extern "C" void func_003fbfe0(void);
extern "C" void func_00401710(GameSys::GameManager* pGameManager);
extern "C" u32 func_003523d8(void);
extern "C" void func_003fc288(void);
extern "C" void* func_0035fd50(void); // GetInstance
extern "C" void func_003f7d6c(void* pInstance);
extern "C" void func_003f9354(void);
extern "C" void func_00400ef4(GameSys::GameManager* pGameManager);

bool Main::CommonApplication::updateApp()
{
    func_003fc208();
    if (func_00401438(gameManager) == 0)
    {
        return false;
    }

    func_003fbfe0();
    func_00401710(gameManager);
    if (func_003523d8() == 0)
    {
        func_003fc288();
        func_003f7d6c(func_0035fd50());
        func_003f9354();
    }

    func_00400ef4(gameManager);
    return true;
}
