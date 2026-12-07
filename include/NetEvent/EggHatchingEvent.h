#ifndef MOMIJIS_NETEVENT_EGGHATCHINGEVENT_H
#define MOMIJIS_NETEVENT_EGGHATCHINGEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// NetEvent::EggHatching::EggHatchingEvent, an event in the GameSys::GameEvent
// hierarchy. Only the vtable prefix is modelled: the record's table lives in the
// raw data tail and no TU that includes this header instantiates the class, so
// the base and the layout past the slots below are not spelled here.
//   +0x08 IsReady IsReady   0x004339ac  true
namespace NetEvent
{
    namespace EggHatching
    {
        class EggHatchingEvent
        {
        public:
            virtual ~EggHatchingEvent();    // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);         // +0x08
        };
    } // namespace EggHatching
} // namespace NetEvent

#endif // MOMIJIS_NETEVENT_EGGHATCHINGEVENT_H
