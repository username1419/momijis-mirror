#ifndef MOMIJIS_APP_UI_UIVIEW_H
#define MOMIJIS_APP_UI_UIVIEW_H

#include <nn/types.h>

#include <app/ui/UIResponder.h>

namespace gfl2
{
    namespace lyt
    {
        // Only the word SetLayoutTransferArea copies out of its argument is
        // known, so the type is one pointer wide.
        struct MemoryArea
        {
            void* pMemory; // 0x0
        };
    }
}

namespace app
{
    namespace util
    {
        class Heap;
        class G2DUtil;
    }
    namespace ui
    {
        class UIViewManager;

        // app::ui::UIView (typeinfo 0x00624d58, vtable 0x006466a0, 21 slots).
        //
        // Base of the whole app::ui view tree.  0x0..0x33 is app::ui::UIResponder
        // (9 slots, all inherited), so its own slots start at +0x24:
        //   +0x24 vfunc_9        empty
        //   +0x28 vfunc_10       empty
        //   +0x2c vfunc_11       empty
        //   +0x30 vfunc_12       empty
        //   +0x34 Update         recurse into the sub-views, then update the 2D util
        //   +0x38 Draw(s32)      pure (__cxa_pure_virtual)
        //   +0x3c SetVisible(bool)
        //   +0x40 IsVisible() const
        //   +0x44 IsDrawing() const
        //   +0x48 vfunc_18       empty
        //   +0x4c Initalize2D(...)
        //   +0x50 DoInputAction()
        //
        // Layout (retail offsets, see Ghidra /app/ui/UIView):
        //   +0x40 superView, +0x44 sub-view count, +0x48 sub-view list sentinel
        //   +0x50/+0x54 fanimation frames (floats), +0x60 app::util::G2DUtil*
        //   +0x69 ownsLytSys, +0x6a ..., +0x6c visible, +0x6d..+0x6f state flags
        //   +0x74 frame position (float)
        class UIView : public UIResponder
        {
        public:
            virtual ~UIView();                               // +0x14 complete, +0x18 deleting (overrides UIResponder)
            virtual void OnAddChild();                       // +0x24
            virtual void OnAddedToSuperView();                      // +0x28
            virtual void OnRemoveChild();                      // +0x2c
            virtual void OnRemovedFromSuperView();                      // +0x30
            virtual void Update();                        // +0x34
            virtual void Draw(s32 display) = 0;           // +0x38
            virtual void SetVisible(bool visible);        // +0x3c
            virtual bool IsVisible() const;               // +0x40
            virtual bool IsDrawing() const;               // +0x44
            virtual void CreateNumFont();                      // +0x48
            virtual void Initalize2D(app::util::Heap* pHeap, void* pLytSys,
                                     u32 lytResId, const void* pLytResData,
                                     u32 lytwkResId, const void* pLytwkData,
                                     u32 arg7, s32 arg8, s32 arg9);  // +0x4c
            virtual bool DoInputAction();                 // +0x50

            UIView* GetSuperView();
            void CreateGraphicsSystem(app::util::Heap* pHeap, bool bEnable);
            void SetLayoutTransferArea(gfl2::lyt::MemoryArea area);
            void SetModal(bool modal);
            app::util::G2DUtil* GetG2DUtil() const;
        };
    }
}

#endif // MOMIJIS_APP_UI_UIVIEW_H
