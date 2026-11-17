#ifndef MOMIJIS_SYSTEM_EVENTHANDLER_H
#define MOMIJIS_SYSTEM_EVENTHANDLER_H

#include <nn/types.h>
#include <nn/os/os.h>

namespace System
{
    // A node of the global system/applet event-handler list at 0x0069c6e8
    // (head +0x4, tail +0x8). The list is kept sorted by nPriority, ascending.
    class EventHandler
    {
    public:
        EventHandler* pPrev;      // 0x00
        EventHandler* pNext;      // 0x04
        u8 field_0x8[8];          // 0x08
        s32 nPriority;            // 0x10
    };

    void RegisterEventHandler(EventHandler* pNode);      // 0x0027b910
}

#endif // MOMIJIS_SYSTEM_EVENTHANDLER_H
