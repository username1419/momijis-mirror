#ifndef MOMIJIS_APP_TOOL_TWOBUTTONSVIEW_H
#define MOMIJIS_APP_TOOL_TWOBUTTONSVIEW_H

#include <nn/types.h>

#include <app/tool/CursorController.h>
#include <app/tool/ResourceLoader.h>
#include <app/ui/UIView.h>

namespace app
{
    namespace tool
    {
        // app::tool::TwoButtonsView (typeinfo 0x00624e8c, vtable 0x00646ab0,
        // 35 slots).  The .typeinfo vmi base list is
        //   +0x00 app::ui::UIView            (vtable 0x00646ab0)
        //   +0x80 app::ui::UIInputListener   (vtable 0x00646b20)
        //   +0x84 app::tool::CursorController::IEventHandler (0x00646b44, private)
        // and it owns one app::tool::CursorController at +0xa4 that drives the
        // two-button menu cursor.
        //
        // Own slots (everything else is inherited from UIView/UIResponder or is
        // one of the shared app::ui::UIInputListener defaults):
        //   +0x14 ~TwoButtonsView()                            (0x002f7fe0)
        //   +0x18 ~TwoButtonsView() deleting                   (0x002f7f5c)
        //   +0x34 vfunc_13()  Update                           (0x002fa420)
        //   +0x38 vfunc_14(s32) Draw                           (0x002fa36c)
        //   +0x54 vfunc_21(s32 kind)  cursor MoveTo            (0x002f7a38)
        //   +0x58 vfunc_22(s32 kind)  notify listener +0x9c    (0x002f771c)
        //   +0x5c vfunc_23(Button*, VectorDevice*,
        //                  VectorDevice*)  OnKeyAction         (0x002f7594)
        //   +0x60 vfunc_24(void* pButton, s32 kind)            (0x002f324c)
        // UIInputListener sub-vtable (0x00646b20) slots 0x08/0x14/0x18 are the
        // non-virtual thunks _ZThn128_ to vfunc_22/vfunc_21/vfunc_23, and the
        // IEventHandler sub-vtable (0x00646b44) holds the _ZThn132_ destructor
        // thunks and OnButtonSelected.
        //
        // Extra layout on top of app::ui::UIView:
        //   +0x80 vptr of the UIInputListener sub-object
        //   +0x84 vptr of the CursorController::IEventHandler sub-object
        //   +0x8c u32 draw res id, +0x94/+0x98 two owned objects (slot 0x08
        //   virtual released by the destructor), +0x9c listener,
        //   +0xa0 view state (3 = drawing), +0xa4 the embedded
        //   app::tool::CursorController (0x60 bytes), +0x10c..+0x120 the six
        //   button assignments, +0x124.. the two resource loaders.
        class TwoButtonsView : public app::ui::UIView
        {
        public:
            // app::tool::TwoButtonsView::ResourceLoaderBase
            // (typeinfo 0x00624e78, vtable 0x00646a80, 4 slots): the abstract
            // async loader of the view's two resources.
            class ResourceLoaderBase
            {
            public:
                u8 m_unk04[4];      // 0x04
                void* m_pBuffer;    // 0x08, freed by ~ResourceLoaderBase

                virtual ~ResourceLoaderBase();              // +0x00 / +0x04
                virtual bool RequestLoad(u32 fileId, u32 dst);  // +0x08 (always false)
                virtual bool IsLoadFinished();                     // +0x0c (always false)
            };

            // app::tool::TwoButtonsView::DefaultResourceLoader
            // (typeinfo 0x00624e80, vtable 0x00646a98, 4 slots): the asynchronous
            // file load state machine behind one of the two loaders.
            class DefaultResourceLoader : public ResourceLoaderBase
            {
            public:
                u32 m_fileId;      // 0x0c
                u32 m_dst;         // 0x10
                u8 m_armed;        // 0x14
                u8 m_state;        // 0x15 .. see vfunc_3 (1 open, 2 load,
                                   //        3 close, 4 wait, 5 done)

                virtual ~DefaultResourceLoader();
                virtual bool RequestLoad(u32 fileId, u32 dst);
                virtual bool IsLoadFinished();
            };

            u8 m_unk88[0x1c];              // 0x80..0x9b (sub-vtables + fields)
            void* m_pListener;             // 0x9c
            u32 m_state;                   // 0xa0
            CursorController m_cursor;     // 0xa4 (0x60 bytes)
            u32 m_buttonAssign[6];         // 0x10c..0x123

            virtual ~TwoButtonsView();
            virtual void vfunc_13();                            // +0x34
            virtual void vfunc_14(s32 display);                 // +0x38
            virtual void vfunc_21(s32 kind);                    // +0x54
            virtual s32 NotifyCursorIndexChanged(s32 kind);     // +0x58
            virtual s32 vfunc_23(void* pButton, void* pVector,
                                  void* pVector2);              // +0x5c
            virtual void vfunc_24(void* pButton, s32 kind);      // +0x60
        };
    }
}

#endif // MOMIJIS_APP_TOOL_TWOBUTTONSVIEW_H
