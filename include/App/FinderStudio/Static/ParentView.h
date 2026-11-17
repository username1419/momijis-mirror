#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_PARENTVIEW_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_PARENTVIEW_H

#include <App/FinderStudio/Static/ViewBase.h>

namespace App
{
    namespace FinderStudio
    {
        namespace Static
        {
            // Typeinfo 0x006249cc, vtable 0x00645724. RTTI base is ViewBase; the
            // only virtuals it overrides are the destructor pair (slots 0x14 and
            // 0x18), everything else is inherited.
            class ParentView : public ViewBase
            {
                u8 m_unkA2[2];   // 0xa2..0xa3
                void* m_pOwner;  // 0xa4, gets m_unkA8 stored at +0x84
                s8 m_unkA8;      // 0xa8

            public:
                virtual ~ParentView();
            };
        }
    }
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_PARENTVIEW_H
