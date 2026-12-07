// NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::IsReady
// @ 0x0043a678 (8-byte retail span, 0x0043a678..0x0043a680).
// Reports the event as ready as soon as the driver asks: the script-driven player
// list selection never waits for a network reply.
//
// Image symbol: _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEvent7IsReadyEPN7GameSys14AppInit_UnkownE

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
namespace JoinFestaPlayerListSelectForScript
{
    class JoinFestaPlayerListSelectForScriptEvent
    {
    public:
        virtual ~JoinFestaPlayerListSelectForScriptEvent();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
    };
} // namespace JoinFestaPlayerListSelectForScript
} // namespace NetEvent

bool NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
