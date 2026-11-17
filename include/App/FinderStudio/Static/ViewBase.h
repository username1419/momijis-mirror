#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWBASE_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWBASE_H

#include <nn/types.h>

namespace App
{
    namespace FinderStudio
    {
        namespace Static
        {
            // Typeinfo 0x006249e4, vtable 0x006457b8. RTTI base is
            // app::ui::UIView (0x00624d58, not ported yet), whose layout and
            // virtuals occupy 0x0..0x5f and vtable slots 0..0x50. This class
            // only adds a layout work and a menu cursor of its own.
            class ViewBase // : public app::ui::UIView
            {
                u8 m_uiView[0x5c];   // 0x4..0x5f  app::ui::UIView (its vptr is the one at +0x0)
                void* m_pG2DUtil;    // 0x60       app::util::G2DUtil*
                u8 m_unk64[0x20];    // 0x64..0x83
                u32 m_layoutWkId;    // 0x84
                void* m_pMenuCursor; // 0x88       app::tool::MenuCursor*
                u8 m_unk8c[0x15];    // 0x8c..0xa0
                bool m_bShown;       // 0xa1

            public:
                virtual ~ViewBase();
                virtual void Update();                          // slot 0x34
                virtual void Draw(s32 display);                 // slot 0x38
                virtual void* Initialize(void* pArg, void* pMsgData,
                                         void* pWordSet);       // slot 0x54
                virtual bool vfunc_22();                        // slot 0x58
                virtual void Show();                            // slot 0x5c
                virtual void Hide();                            // slot 0x60
                virtual void vfunc_25();                        // slot 0x64
                virtual void vfunc_26();                        // slot 0x68
                virtual void vfunc_27();                        // slot 0x6c
                virtual void vfunc_28();                        // slot 0x70
                virtual void vfunc_29();                        // slot 0x74
            };
        }
    }
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_VIEWBASE_H
