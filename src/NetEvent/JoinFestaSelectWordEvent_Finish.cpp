
namespace GameSys
{
    class AppInit_Unkown;
}
// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::Finish @ 0x00438928
// (4-byte retail span, 0x00438928..0x0043892c).
// Finish slot: the word-selection event owns no resource, so ending it does
// nothing.
//
// Image symbol: _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEvent7FinishEv

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace NetEvent
{
namespace JoinFestaSelectWord
{
    class JoinFestaSelectWordEvent
    {
    public:
        virtual ~JoinFestaSelectWordEvent();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pManager);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
} // namespace JoinFestaSelectWord
} // namespace NetEvent

void NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::Finish(GameSys::AppInit_Unkown* pAppInit) {}
