#ifndef MOMIJIS_APP_TOOL_TIMERICONUIVIEW_H
#define MOMIJIS_APP_TOOL_TIMERICONUIVIEW_H

#include <nn/types.h>

#include <app/ui/UIView.h>

namespace app
{
    namespace tool
    {
        // app::tool::TimerIconUIView (typeinfo 0x00624ebc, vtable 0x00646b74,
        // 21 slots): app::ui::UIView plus a timer-icon animation update.  Only
        // four slots differ from UIView:
        //
        //   +0x14 ~TimerIconUIView()                          (0x002f8f18)
        //   +0x18 ~TimerIconUIView() deleting                 (0x002f8ee4)
        //   +0x34 vfunc_13()  Update override                 (0x002f89ac)
        //   +0x38 vfunc_14(s32) Draw override                 (0x002f8970)
        //
        // Extra layout on top of app::ui::UIView:
        //   +0x80   u32 draw res id, +0x84 u32, +0x88 u8 alpha flag
        //   +0x90   pane id (SetPaneAlpha argument)
        //   +0x98/+0x9c  the two rotating panes
        //   +0xd0   u8 fade-in state, +0xd4 u32 frame, +0xd8 u32 length
        //   +0xf4   u8 fade-out state, +0xf8 u32 frame, +0xfc u32 length
        //   +0x118  u8 rotate state, +0x11c f32 rotSpeedX, +0x120 f32 rotSpeedY,
        //   +0x124 u32 rotate frame, +0x128 u32 rotate end
        class TimerIconUIView : public app::ui::UIView
        {
        public:
            virtual ~TimerIconUIView();
            virtual void vfunc_13();                   // +0x34, Update
            virtual void vfunc_14(s32 display);        // +0x38, Draw

            u32 GetArcDataId();      // 0x002f8960, 0
            bool IsArcDataComp();    // 0x002f8968, true
            u32 GetArcId();          // 0x002f8b78, 0x9d
        };
    }
}

#endif // MOMIJIS_APP_TOOL_TIMERICONUIVIEW_H
