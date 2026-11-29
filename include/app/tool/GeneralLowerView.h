#ifndef MOMIJIS_APP_TOOL_GENERALLOWERVIEW_H
#define MOMIJIS_APP_TOOL_GENERALLOWERVIEW_H

#include <nn/types.h>

#include <app/tool/CursorController.h>
#include <app/ui/UIView.h>

namespace app
{
    namespace tool
    {
        // app::tool::GeneralLowerView (typeinfo 0x00624e90, vtable 0x00646c18,
        // 35 slots).  Same shape as app::tool::TwoButtonsView: the .typeinfo vmi
        // base list is
        //   +0x00 app::ui::UIView            (vtable 0x00646c18)
        //   +0x80 app::ui::UIInputListener   (vtable 0x00646c88)
        //   +0x84 app::tool::CursorController::IEventHandler (0x00646cac, private)
        // with one app::tool::CursorController at +0xac driving a 5-entry cursor.
        //
        // Own slots:
        //   +0x14 ~GeneralLowerView()                          (0x002fb2f0)
        //   +0x18 ~GeneralLowerView() deleting                 (0x002fb26c)
        //   +0x34 vfunc_13()  Update                           (0x002fb178)
        //   +0x38 vfunc_14(s32) Draw                           (0x002fac2c)
        //   +0x44 vfunc_17()  IsDrawing override               (0x004a9fac)
        //   +0x54 vfunc_21(s32 kind)  cursor MoveTo            (0x002fabd8)
        //   +0x58 vfunc_22(s32 kind)  notify listener +0xa4    (0x002faa5c)
        //   +0x5c vfunc_23(Button*, VectorDevice*,
        //                  VectorDevice*)  OnKeyAction         (0x002fa528)
        //   +0x60 vfunc_24(void* pButton, s32 kind)            (0x002fabb8)
        //
        // Extra layout on top of app::ui::UIView:
        //   +0x94 u32 view state (3 = drawing), +0x9c/+0xa0 two owned objects
        //   (slot 0x08 virtual released by the destructor), +0xa4 listener,
        //   +0xac the embedded app::tool::CursorController (0x60 bytes),
        //   +0x120..+0x134 the six button assignments.
        class GeneralLowerView : public app::ui::UIView
        {
        public:
            // app::tool::GeneralLowerView::DefaultResourceProvider
            // (typeinfo 0x00624e80? no: 0x00624f18's sibling, vtable 0x00646c04,
            // 3 slots): maps a (resId, resType) pair to a layout resource of the
            // owning view through the two-entry table at 0x005bc440.
            class DefaultResourceProvider
            {
            public:
                GeneralLowerView* pOwner; // 0x04, owning view

                virtual ~DefaultResourceProvider();               // +0x00 / +0x04
                virtual void* GetResource(u32 resId, u32 resType);    // +0x08
            };

            // The two objects at +0x9c/+0xa0, each released through its own
            // slot 0x08; vfunc_2 returns the +0x08 word of one of them.
            struct ResourceObject
            {
                void* m_unk00;
                void* m_unk04;
                void* m_pResource08;
            };

            u8 m_unk04[0x98];                       // 0x04..0x9b
            ResourceObject* m_pResourceObjects[2];  // 0x9c, 0xa0
            u8 m_unkA4[8];                          // 0xa4..0xab
            CursorController m_cursor;     // 0xac (0x60 bytes)
            u8 m_unk10c[0x14];             // 0x10c..0x11f
            u32 m_buttonAssign[6];         // 0x120..0x137

            virtual ~GeneralLowerView();
            virtual void Update();                              // +0x34
            virtual void vfunc_14(s32 display);                 // +0x38
            virtual bool IsDrawing() const;                     // +0x44
            virtual void SetCursorIndex(s32 kind);                    // +0x54
            virtual s32 vfunc_22(s32 kind);                     // +0x58
            virtual s32 vfunc_23(void* pButton, void* pVector,
                                  void* pVector2);              // +0x5c
            virtual void vfunc_24(void* pButton, s32 kind);      // +0x60
        };

        typedef char __size_check_GeneralLowerView[(sizeof(GeneralLowerView) == 0x138) ? 1 : -1];
    }
}

#endif // MOMIJIS_APP_TOOL_GENERALLOWERVIEW_H
