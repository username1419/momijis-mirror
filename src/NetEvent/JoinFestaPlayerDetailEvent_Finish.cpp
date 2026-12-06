// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::Finish @
// 0x00438c7c (4-byte retail span, 0x00438c7c..0x00438c80, all code).
//
// Finish slot: the event reports through its own state, so the interface slot
// has no work here.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEvent7FinishEv
//
// Lane: cpp. An empty body is a bare return, which is exactly retail's `bx lr`.
#include <NetEvent/JoinFestaPlayerDetail/JoinFestaPlayerDetailEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
    namespace JoinFestaPlayerDetail
    {
        void JoinFestaPlayerDetailEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
        {
        }
    } // namespace JoinFestaPlayerDetail
} // namespace NetEvent
