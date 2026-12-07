// NetEvent::Connection::ConnectionEvent::Finish @ 0x0043282c (retail span
// 0x0043282c..0x00432830, 4 bytes).
// The +0x14 slot is empty: the base event class already releases everything this
// event owns, so the override only fills the table.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEvent7FinishEv
//
// No header for this class is part of the tree, so the slot is restated here
// with an earlier virtual; that keeps this definition off the key-function slot
// and emits no _ZTV.
#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
namespace Connection
{
    class ConnectionEvent
    {
    public:
        virtual ~ConnectionEvent(); // +0x00
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);     // +0x08
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);      // +0x14
    };

    void ConnectionEvent::Finish(GameSys::AppInit_Unkown* pAppInit) {}
} // namespace Connection
} // namespace NetEvent
