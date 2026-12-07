// NetEvent::QuickMatch::QuickMatchEvent::IsReady @ 0x00432a94 (8-byte retail
// span, 0x00432a94..0x00432a9c).
// IsReady slot: the quick-match event reports itself ready immediately and
// leaves the matchmaking wait to vfunc_4.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEvent7IsReadyEPN7GameSys14AppInit_UnkownE

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
namespace QuickMatch
{
    class QuickMatchEvent
    {
    public:
        virtual ~QuickMatchEvent();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pArg);
        virtual void vfunc_5();
    };
} // namespace QuickMatch
} // namespace NetEvent

bool NetEvent::QuickMatch::QuickMatchEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
