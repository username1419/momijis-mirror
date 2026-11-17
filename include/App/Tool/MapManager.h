#ifndef MOMIJIS_APP_TOOL_MAPMANAGER_H
#define MOMIJIS_APP_TOOL_MAPMANAGER_H

#include <nn/types.h>

namespace App
{
    namespace Tool
    {
        // Typeinfo 0x006249f0, vtable 0x00645838. Only a virtual destructor;
        // retail never dereferences a member, so nothing but the vptr is known.
        class MapManager
        {
            void* m_pVtable; // 0x0

        public:
            virtual ~MapManager();
        };
    }
}

#endif // MOMIJIS_APP_TOOL_MAPMANAGER_H
