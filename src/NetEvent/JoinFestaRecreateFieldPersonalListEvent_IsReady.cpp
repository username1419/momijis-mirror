// NetEvent::JoinFestaRecreateFieldPersonalListEvent::IsReady @ 0x0043aab4
// (8-byte retail span, 0x0043aab4..0x0043aabc).
// Reports the event as ready straight away; the recreation itself is driven from
// vfunc_4.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEvent7IsReadyEv

#include <NetEvent/JoinFestaRecreateFieldPersonalListEvent.h>

bool NetEvent::JoinFestaRecreateFieldPersonalListEvent::IsReady()
{
    return true;
}
