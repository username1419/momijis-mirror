// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::Finish @
// 0x00439e6c (4-byte retail span, 0x00439e6c..0x00439e70).
// The player-list selection event has nothing to release when it finishes; the
// process it started is owned by the event driver.
//
// Image symbol: _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent7FinishEv
//
// Lane: asm. The pinned spelling declares `Finish` with a length prefix of 7 (the
// placeholder it replaced kept its own prefix), so a C++ override of this slot
// mangles to `...6FinishEv` and cannot bind to the pin; the __asm definition takes
// the raw image symbol.
//
// C++ equivalent:
//   void JoinFestaPlayerListSelectEvent::Finish()
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent7FinishEv()
{
    bx lr
}
}
