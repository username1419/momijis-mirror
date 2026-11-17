// NetEvent::TradeDemo::TradeDemoEvent::~TradeDemoEvent (deleting) @ 0x0043e098 (retail
// span 0x0043e098..0x0043e0a8, 16 bytes), vtable slot 0x4.
// The event has no members and no vptr store of its own, so the body keeps the empty
// frame, the interworking barrier and the free.
//
// Image symbol: _ZN8NetEvent9TradeDemo14TradeDemoEventD0Ev
//
// Lane: assembly. The `mov r0,r0` barrier between the frame and the `b _ZdlPv` tail is
// interworking padding a C++ body never contains, and one destructor definition would
// emit both D0 and D1 while only D0 is this span's function.
//
// C++ shape: ~TradeDemoEvent() { }   // deleting form frees `this`

extern "C"
{
__asm void _ZN8NetEvent9TradeDemo14TradeDemoEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
