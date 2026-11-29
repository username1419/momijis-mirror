// app::tool::TwoButtonsView::NotifyCursorIndexChanged @ 0x002f771c (84-byte retail span,
// 0x002f771c..0x002f7770).
// Vtable slot 0x58: forwards the cursor's "selected" transition to the listener
// at +0x9c. Kinds other than 0 and 1 are rejected, which keeps the notification
// off the two resource-loading states.
//
// Image symbol: _ZN3app4tool14TwoButtonsView24NotifyCursorIndexChangedEi
#include <nn/types.h>

#include <app/tool/TwoButtonsView.h>

namespace app
{
namespace tool
{
    namespace detail
    {
        // The +0x9c listener is invoked through its slot 2 with one argument. No
        // header declares that interface, so this view names the slot only.
        class Listener
        {
        public:
            virtual void vfunc_0();             // +0x00
            virtual void vfunc_1();             // +0x04
            virtual s32 vfunc_2(s32 kind); // +0x08
        };
    } // namespace detail

    s32 TwoButtonsView::NotifyCursorIndexChanged(s32 kind)
    {
        s32 result = 1;
        if (kind == 0)
        {
            u32 selected = 0;
            detail::Listener* pListener = *(detail::Listener**)((u8*)this + 0x9c);
            if (pListener != NULL)
            {
                pListener->vfunc_2(selected);
            }
            result = 0;
        }
        else if (kind == 1)
        {
            u32 selected = 1;
            detail::Listener* pListener = *(detail::Listener**)((u8*)this + 0x9c);
            if (pListener != NULL)
            {
                pListener->vfunc_2(selected);
            }
            result = 0;
        }
        return result;
    }
} // namespace tool
} // namespace app
