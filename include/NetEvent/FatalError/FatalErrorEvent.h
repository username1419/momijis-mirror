#ifndef MOMIJIS_NETEVENT_FATALERROR_FATALERROREVENT_H
#define MOMIJIS_NETEVENT_FATALERROR_FATALERROREVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}

#include <NetEvent/NetEventBase.h>

namespace NetEvent
{
namespace FatalError
{
// NetEvent::FatalError::FatalErrorEvent (typeinfo from NetEvent::NetEventBase
// chain), 0x1c bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event; the
// table lives in the raw data tail, so no _ZTV is emitted.
//   +0x00 ~FatalErrorEvent 0x0043298c complete, 0x0043297c deleting
//   +0x08 IsReady unpatched
//   +0x0c Start   unpatched
//   +0x10 Update  unpatched
//   +0x14 Finish  unpatched
// The four protocol slots use the dispatcher's manager-taking ABI (Start,
// Update and Finish receive the GameEventManager in r1).
class FatalErrorEvent : public NetEvent::NetEventBase
{
public:
    virtual ~FatalErrorEvent(); // +0x00 complete, +0x04 deleting
    virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
    virtual void Start(GameSys::AppInit_Unkown* pAppInit);
    virtual GameSys::GameEventResult Update(GameSys::AppInit_Unkown* pAppInit);
    virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

private:
    u8 m_unk18[4]; // 0x18, past the NetEventBase listener subobject
};

typedef char __size_check_FatalErrorEvent[(sizeof(FatalErrorEvent) == 0x1c) ? 1 : -1];
} // namespace FatalError
} // namespace NetEvent

#endif // MOMIJIS_NETEVENT_FATALERROR_FATALERROREVENT_H
