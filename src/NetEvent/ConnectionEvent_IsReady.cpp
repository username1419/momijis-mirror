// NetEvent::Connection::ConnectionEvent::IsReady @ 0x00432824 (retail span
// 0x00432824..0x0043282c, 8 bytes).
// Slot +0x8 is the event's readiness query; the connection event is always ready
// once it is queued, so it answers with a constant true.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEvent7IsReadyEPN7GameSys14AppInit_UnkownE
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
    };

    bool ConnectionEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
    {
        return true;
    }
} // namespace Connection
} // namespace NetEvent
