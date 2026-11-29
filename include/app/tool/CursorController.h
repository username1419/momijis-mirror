#ifndef MOMIJIS_APP_TOOL_CURSORCONTROLLER_H
#define MOMIJIS_APP_TOOL_CURSORCONTROLLER_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        struct CtrHeapBase;
    }
}

namespace app
{
    namespace util
    {
        class Heap;
    }
    namespace tool
    {
        class MenuCursor;

        // app::util::Heap has no header in this tree; the cursor only reads the
        // allocator block the heap was created from, at +0x08.
        struct HeapView
        {
            u8 m_unk00[0x8];                     // 0x00..0x07
            gfl2::heap::CtrHeapBase* pHeapBase;  // 0x08
        };

        // app::tool::CursorController (typeinfo 0x00624ed0, vtable 0x00646bd0,
        // 11 slots).  Owned/parented object that drives one app::tool::MenuCursor:
        // the owner is expected to forward its own update/draw/input calls here.
        //
        // Slots:
        //   +0x00 ~CursorController                     (0x002fa4ec)
        //   +0x04 ~CursorController (deleting)          (0x002fa4a8)
        //   +0x08 Setup(Heap*, LytSys*, const LytWkSetUp*,
        //               AppLytAccessor*, bool)          (0x002fa214)
        //   +0x0c Cleanup() const                       (0x004a9f94)
        //   +0x10 OnUpdate()                            (0x002fa438)
        //   +0x14 OnDraw(gfx::CtrDisplayNo)             (0x002fa3c0)
        //   +0x18 OnKeyAction(ui::Button*, ui::VectorDevice*,
        //                     ui::VectorDevice*)        (0x002f9ee0)
        //   +0x1c vfunc_7(u32, s32)                     (0x002fa194)
        //   +0x20 vfunc_8(u32, s32)                     (0x002fa310)
        //   +0x24 vfunc_9() -> 1                        (0x002fa410)
        //   +0x28 vfunc_10() -> 1                       (0x002fa418)
        //
        // app::tool::CursorController::IEventHandler (typeinfo 0x00624ec8, vtable
        // 0x00646b44, 3 slots) is the private base class a view embeds at +0x84 so
        // that the cursor can notify it: its slots are the destructor pair and
        // `OnButtonSelected(u32)` which the view implements with its own
        // vfunc_24.
        class CursorController
        {
        public:
            // 0x00 vptr, 0x04 owner heap, 0x08 draw anim resource id,
            // 0x0c entry count, 0x10 current index.
            HeapView* m_pHeap;           // 0x04, owner heap
            u8 m_unk08[0x4c];            // 0x08..0x53
            MenuCursor* m_pMenuCursor;   // 0x54
            void* m_pListener;           // 0x58, notified with vfunc_2(this, 1)
            u8 m_bVisible;               // 0x5c
            u8 m_bField5d;               // 0x5d, Draw's "no-flip" flag

            virtual ~CursorController();                                       // +0x00
            virtual void Setup(app::util::Heap* pHeap, void* pLytSys,
                               const void* pLytWkSetUp, void* pAppLytAccessor,
                               bool visible);                                  // +0x08
            virtual bool Cleanup() const;   // +0x0c; retail returns its flag in r0
            virtual void OnUpdate();                                           // +0x10
            virtual void OnDraw(s32 display);                                  // +0x14
            virtual u32 OnKeyAction(void* pButton, void* pVector,
                                    void* pVector2);                           // +0x18
            virtual u32 MovePrevious(u32 key, s32 param);                           // +0x1c
            virtual u32 MoveNext(u32 key, s32 param);                           // +0x20
            virtual u32 vfunc_9();                                             // +0x24
            virtual u32 vfunc_10();                                            // +0x28

            class IEventHandler
            {
            public:
                virtual ~IEventHandler();                                      // +0x00
                virtual void OnButtonSelected(u32 key);                         // +0x08
            };
        };

        typedef char __size_check_CursorController[(sizeof(CursorController) == 0x60) ? 1 : -1];
    }
}

#endif // MOMIJIS_APP_TOOL_CURSORCONTROLLER_H
