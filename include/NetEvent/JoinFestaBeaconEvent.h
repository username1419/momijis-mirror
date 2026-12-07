#ifndef MOMIJIS_NETEVENT_JOINFESTABEACONEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTABEACONEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent, an event in the
// GameSys::GameEvent hierarchy. Only the vtable prefix is modelled: the record's
// table lives in the raw data tail and no TU that includes this header
// instantiates the class, so the base and the layout past the slots below are
// not spelled here.
//   +0x08 IsReady IsReady   0x00436700  true
namespace NetEvent
{
    namespace JoinFestaBeacon
    {
        class JoinFestaBeaconEvent
        {
        public:
            virtual ~JoinFestaBeaconEvent();    // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);             // +0x08
        };
    } // namespace JoinFestaBeacon
} // namespace NetEvent

#endif // MOMIJIS_NETEVENT_JOINFESTABEACONEVENT_H
