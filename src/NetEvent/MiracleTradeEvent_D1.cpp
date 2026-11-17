// NetEvent::MiracleTrade::MiracleTradeEvent::~MiracleTradeEvent @ 0x0043467c
// (4-byte retail span, 0x0043467c..0x00434680).
//
// Complete-object destructor behind vtable slot +0x0: the class adds nothing to
// its base, so the whole body is the tail call to NetEventBase's destructor. The
// deleting counterpart is the sibling span at 0x0043466c.
//
// Image symbol: _ZN8NetEvent12MiracleTrade17MiracleTradeEventD1Ev
//
// C++ equivalent: NetEvent::MiracleTrade::MiracleTradeEvent::~MiracleTradeEvent() {}
//
// Lane: four bytes is one branch and nothing else; retail stores no vptr before
// the base call. The class has no header in the tree, so any C++ definition we
// can write is its key function and emits
// `_ZTVN8NetEvent12MiracleTrade17MiracleTradeEventE`, and `_ZTV` has no scatter
// region.
extern "C"
{
__asm void _ZN8NetEvent12MiracleTrade17MiracleTradeEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
