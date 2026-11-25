#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_MESSAGEMENUVIEW_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_MESSAGEMENUVIEW_H

#include <nn/types.h>

namespace App
{
    namespace FinderStudio
    {
        namespace Static
        {
            // Typeinfo 0x006249d8, vtable 0x006457a4. RTTI base is
            // App::Tool::MessageMenuView::IEventHandler (not ported yet), which
            // contributes no entry of its own here: slot 2 is the only virtual
            // besides the destructor pair.
            class MessageMenuView
            {
                void* m_pVtable;   // 0x0
                u32 m_unk4;        // 0x4
                u32 m_unk8;        // 0x8
                void* m_pOwner;    // 0xc
                u32 m_unk10;       // 0x10
                void* m_pChild;    // 0x14, deleted by the destructor

            public:
                virtual ~MessageMenuView();
                virtual void OnEvent(s32 eventKind); // slot 2
            };
        }
    }
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_MESSAGEMENUVIEW_H
