#ifndef MOMIJIS_APP_TOOL_NEWPANELIST_H
#define MOMIJIS_APP_TOOL_NEWPANELIST_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class Pane;
    }
}

namespace App
{
    namespace Tool
    {
        // Typeinfo 0x00624a20. Two sub-vtables: the primary one for the
        // app::ui::UIView base (0x006458ec, slots at 0x006458f4) and
        // app::ui::UIInputListener at 0x80 (slots at 0x00645964). Neither base
        // is ported yet, so their parts are opaque here.
        class NewPaneList // : public app::ui::UIView,
                          //   public app::ui::UIInputListener
        {
            u8 m_uiView[0x7c];     // 0x0..0x7f   app::ui::UIView, vptr at +0x0
            u8 m_inputListener[4]; // 0x80..0x83  app::ui::UIInputListener
            u8 m_unk84[0xc];       // 0x84..0x8f
            void* m_pWidget;       // 0x90, this of the list-widget virtuals
            u8 m_unk94[6];         // 0x94..0x99
            u16 m_unk9a;           // 0x9a
            s32 m_index;           // 0x9c
            f32 m_scroll;          // 0xa0
            u8 m_unkA4[0x14];      // 0xa4..0xb7
            void* m_pScrollCtrl;   // 0xb8
            nw::lyt::Pane* m_pInsertPane; // 0xbc, SetupInsertPane
            f32 m_scrollLen;       // 0xc0
            u8 m_unkC4[4];         // 0xc4..0xc7
            s16 m_rectX0;          // 0xc8
            s16 m_rectX1;          // 0xca
            s16 m_rectY0;          // 0xcc
            s16 m_rectY1;          // 0xce
            u8 m_unkD0[4];         // 0xd0..0xd3
            u32 m_soundHandle;     // 0xd4
            u8 m_unkD8;            // 0xd8, zeroed by SetupNoLoop
            u8 m_bEnabled;         // 0xd9
            u8 m_bTouchable;       // 0xda
            u8 m_bScrollable;      // 0xdb
            u8 m_selectMode;       // 0xdc
            u8 m_effectMode;       // 0xdd, SetupEffectMode
            u8 m_unkDe[2];         // 0xde..0xdf
            void* m_pArray;        // 0xe0, freed with operator delete[]
            void* m_pObjE4;        // 0xe4, released through its second virtual
            void* m_pObjE8;        // 0xe8
            void* m_pObjEc;        // 0xec
            u8 m_unkF0[0x20];      // 0xf0..0x10f
            s32 m_lastScroll;      // 0x110
            s32 m_savedScroll;     // 0x114
            u8 m_unk118[8];        // 0x118..0x11f
            u8 m_bTouchInside;     // 0x120
            u8 m_unk121;           // 0x121
            u16 m_touchX;          // 0x122
            u16 m_touchY;          // 0x124
            u8 m_unk126[6];        // 0x126..0x12b
            u8 m_unk12c;           // 0x12c
            u8 m_unk12d;           // 0x12d
            u8 m_unk12e;           // 0x12e
            u8 m_unk12f;           // 0x12f
            u8 m_unk130[4];        // 0x130..0x133
            void* m_pScrollBar;    // 0x134
            u16 m_state;           // 0x138
            u16 m_subState;        // 0x13a

        public:
            // The two enumerated parameters below are types only: retail's symbol
            // names them, no ported body reads a value of either.
            enum SkipMode
            {
                SKIP_MODE_NONE = 0
            };

            enum EffectMode
            {
                EFFECT_MODE_NONE = 0
            };

            virtual ~NewPaneList();
            virtual void Update();                     // slot 0x34
            virtual void Draw(s32 display);            // slot 0x38
            virtual s32 ProcessTouchInput(void* pTouch, s32 b); // slot 0x54
            virtual s32 SetSelectedRowThunk(s32 param);           // slot 0x58
            virtual s32 ProcessInputThunk(s32 param);           // slot 0x5c
            virtual void SetSelectedRow(s32 param);    // slot 0x60
            virtual s32 ProcessInput(void* pButton, void* pDevice); // slot 0x64
            // The app::ui::UIInputListener sub-vtable (slots at 0x00645964)
            // repeats slots 0 and 6 of the virtuals above through non-virtual
            // thunks (`_ZThn128_...ProcessTouchInputEPvi` / `...ProcessInputThunkEPvS2_`), while
            // slots 2, 3 and 5 have their own sub-object implementations
            // (vfunc_2/vfunc_3/vfunc_5).
            virtual s32 ScrollToItemThunk(s32 param);
            virtual s32 GetColor(s32 param);
            virtual void GetColorElement(s32 param);

            void SetupNoLoop();
            void SetupSkipMode(SkipMode mode);
            bool IsModuleAction();
            void SetupInputMode(bool bEnabled, bool bTouchable, bool bScrollable);
            void SetupEffectMode(EffectMode mode);
            void SetupInsertPane(nw::lyt::Pane* pPane);
        };
    }
}

#endif // MOMIJIS_APP_TOOL_NEWPANELIST_H
