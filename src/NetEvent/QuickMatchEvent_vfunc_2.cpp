// NetEvent::QuickMatch::QuickMatchEvent::vfunc_2 @ 0x00432a94 (8-byte retail
// span, 0x00432a94..0x00432a9c).
// IsReady slot: the quick-match event reports itself ready immediately and
// leaves the matchmaking wait to vfunc_4.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEvent7vfunc_2Ev

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace NetEvent
{
namespace QuickMatch
{
    class QuickMatchEvent
    {
    public:
        virtual ~QuickMatchEvent();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pArg);
        virtual void vfunc_5();
    };
} // namespace QuickMatch
} // namespace NetEvent

bool NetEvent::QuickMatch::QuickMatchEvent::vfunc_2()
{
    return true;
}
