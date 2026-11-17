// NetEvent::TradeDemo::TradeDemoEvent @ 0x0043e0a8 (retail span
// 0x0043e0a8..0x0043e0ac, 4 bytes).
// Complete destructor of the trade-demo event: nothing is owned at this level, so
// it tail-calls the GameSys::GameEvent destructor.
//
// Image symbol: _ZN8NetEvent9TradeDemo14TradeDemoEventD1Ev
//
// Lane: exact bytes only reachable from asm. A C++ `~TradeDemoEvent()` emits the
// D0, D1 and D2 variants in one TU (retail pins D1 alone, D0 is 0x0043e098) and,
// because the destructor is the class's key function, that TU would also emit
// `_ZTV<TradeDemoEvent>`, whose bytes live in the raw data tail
// (notes/vtable_porting.md, "the key-function rule").
extern "C"
{
__asm void _ZN8NetEvent9TradeDemo14TradeDemoEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
