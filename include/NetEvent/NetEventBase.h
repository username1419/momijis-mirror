#ifndef MOMIJIS_NETEVENT_NETEVENTBASE_H
#define MOMIJIS_NETEVENT_NETEVENTBASE_H

#include <GameSys/GameEvent.h>

namespace NetLib
{
namespace Error
{
    // The online-error callback base a NetEvent object also answers as; declared
    // only so the secondary base at +0x18 is named. Its slots are never called
    // through this tree.
    class NijiNetworkErrorListener
    {
    public:
        virtual ~NijiNetworkErrorListener();
    };
} // namespace Error
} // namespace NetLib

namespace NetEvent
{
// NetEvent::NetEventBase (typeinfo 0x00627850, __vmi).
//
// The shared base of the 25 online events plus App::Event::BoxEvent and
// BattleRoyalResultEvent: GameSys::GameEvent at +0x00 and
// NetLib::Error::NijiNetworkErrorListener at +0x18. It keeps GameEvent's
// layout up to +0x18 and adds the event-protocol pair every online event
// inherits.
//   +0x00 ~NetEventBase complete  0x00434770
//   +0x04 ~NetEventBase deleting  0x00434728
//   +0x08 IsReady                 pure
//   +0x0c Start                   pure
//   +0x10 Update                  pure
//   +0x14 Finish                  pure
//   +0x18 VFunc6                  0x00434680  returns false (unlike GameEvent's true)
//   +0x1c VFunc7                  0x00434688  empty
// Secondary vtable for the listener subobject: 0x0064c830, slot 0 the adjustor
// thunk 0x004cd2c4. The size past +0x1c is not recovered.
class NetEventBase : public GameSys::GameEvent, public NetLib::Error::NijiNetworkErrorListener
{
public:
    virtual ~NetEventBase(); // +0x00 complete, +0x04 deleting
    virtual bool VFunc6();   // +0x18, 0x00434680
    virtual void VFunc7();   // +0x1c, 0x00434688
};
} // namespace NetEvent

#endif // MOMIJIS_NETEVENT_NETEVENTBASE_H
