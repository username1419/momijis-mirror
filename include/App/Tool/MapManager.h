#ifndef MOMIJIS_APP_TOOL_MAPMANAGER_H
#define MOMIJIS_APP_TOOL_MAPMANAGER_H

#include <nn/types.h>

namespace App
{
    namespace Tool
    {
        // Typeinfo 0x006249f0, vtable 0x00645838. Only a virtual destructor; the
        // members below come from the four accessors, which are the only retail
        // code that touches them.
        class MapManager
        {
            u8 m_unk04[0x14];   // 0x04..0x17
            u8 m_bVisible;      // 0x18, SetVisible
            u8 m_unk19[0x15b];  // 0x19..0x173
            f32 m_centerX;      // 0x174, GetCenterPos
            f32 m_centerY;      // 0x178
            u8 m_unk17c[0x30];  // 0x17c..0x1ab
            u32 m_playerSex;    // 0x1ac, SetupPlayerSex

        public:
            virtual ~MapManager();

            void SetVisible(bool visible);
            void GetCenterPos(f32* pX, f32* pY);
            void SetupPlayerSex(u32 sex);
        };
    }
}

#endif // MOMIJIS_APP_TOOL_MAPMANAGER_H
