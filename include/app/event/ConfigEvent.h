#ifndef MOMIJIS_APP_EVENT_CONFIGEVENT_H
#define MOMIJIS_APP_EVENT_CONFIGEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// app::event::ConfigEvent (vtable slots 0x00/0x04 at 0x00319cdc and 0x00319cec,
// base class GameSys::GameEvent, whose destructor the slot 0 thunk chains to).
//
// Only the slots a ported TU needs are declared here; adding a later one changes
// nothing for a definition that is not the class's key function.
namespace app
{
namespace event
{
    class ConfigEvent
    {
    public:
        virtual ~ConfigEvent(); // +0x00 0x00319cec, +0x04 0x00319cdc
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit); // +0x08 0x00319c64, always true
    };
} // namespace event
} // namespace app

#endif // MOMIJIS_APP_EVENT_CONFIGEVENT_H
