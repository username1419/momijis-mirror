// Main::CommonApplication::Update @ 0x00328130 (84-byte retail span,
// 0x00328130..0x00328184): primary vtable slot +0x04 and one frame of the
// application loop. It runs the network-module update (func_003fc208), bails out
// before anything else when GameSys::AppInit_Update refuses the frame, runs the
// per-frame work (func_003fbfe0 and func_00401710 on the app aggregate), and
// while neither command list is active also refreshes the
// System::SystemEventManager listeners before handing the aggregate to the final
// per-frame hook (func_00400ef4). The return value is the loop's "keep running"
// flag.
//
// Image symbol: _ZN4Main17CommonApplication6UpdateEv
//
// Lane: asm. Update is the first non-inline virtual declared after the key
// function, so a C++ definition is allowed; retail's body nevertheless keeps a
// `mov r0, r0` interworking pad after the func_003fc208 call that no source
// statement emits, and the six callees are still raw stubs.
#include <Main/CommonApplication.h>

extern "C" void func_003fc208(void);
extern "C" u32 func_00401438(GameSys::GameManager* pGameManager); // GameSys::AppInit_Update
extern "C" void func_003fbfe0(void);
extern "C" void func_00401710(GameSys::GameManager* pGameManager);
extern "C" u32 func_003523d8(void);
extern "C" void func_003fc288(void);
extern "C" void* _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv(
    void); // gfl2::base::SingletonAccessor<System::SystemEventManager>::GetInstance
extern "C" void func_003f7d6c(void* pInstance);
extern "C" void func_003f9354(void);
extern "C" void func_00400ef4(GameSys::GameManager* pGameManager);

bool Main::CommonApplication::Update()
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
        func_003f7d6c(_ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv());
        func_003f9354();
    }

    func_00400ef4(gameManager);
    return true;
}
