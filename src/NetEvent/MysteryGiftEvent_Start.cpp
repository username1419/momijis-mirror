// NetEvent::MysteryGift::MysteryGiftEvent::Start @ 0x00433c70 (44-byte retail
// span, 0x00433c70..0x00433c9c).
// Start slot: wakes the event's home-sleep condition, starts BGM 0x10095 and
// returns the event to state 0 so the next poll begins the gift exchange.
//
// Image symbol: _ZN8NetEvent11MysteryGift16MysteryGiftEvent7StartEv

#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// The class has no project header; only this slot is defined here, and the
// destructor stays declared so it is not this TU's key function.
namespace NetEvent
{
namespace MysteryGift
{
    class MysteryGiftEvent
    {
    public:
        virtual ~MysteryGiftEvent();
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void vfunc_3();
        virtual bool vfunc_4();
        virtual void vfunc_5();
    };
} // namespace MysteryGift
} // namespace NetEvent

// Home-sleep release and BGM start; identities still unresolved.
extern "C" void func_003f8bc4(u32 dwCondition);
extern "C" void func_003b8e7c(u32 dwBgm, u32 dwUnk);

void NetEvent::MysteryGift::MysteryGiftEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    func_003f8bc4(0x20);
    func_003b8e7c(0x00010095, 0);
    *(u32*)((u8*)this + 8) = 0;
}
