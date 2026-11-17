// NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::vfunc_2
// @ 0x0043a678 (8-byte retail span, 0x0043a678..0x0043a680).
// Reports the event as ready as soon as the driver asks: the script-driven player
// list selection never waits for a network reply.
//
// Image symbol: _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEvent7vfunc_2Ev

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace NetEvent
{
namespace JoinFestaPlayerListSelectForScript
{
    class JoinFestaPlayerListSelectForScriptEvent
    {
    public:
        virtual ~JoinFestaPlayerListSelectForScriptEvent();
        virtual bool vfunc_2();
    };
} // namespace JoinFestaPlayerListSelectForScript
} // namespace NetEvent

bool NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::vfunc_2()
{
    return true;
}
