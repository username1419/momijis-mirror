#ifndef MOMIJIS_ROMFS_STATUSUPPER_APP_TOOL_FIELDSTATUSUPPERDRAW_H
#define MOMIJIS_ROMFS_STATUSUPPER_APP_TOOL_FIELDSTATUSUPPERDRAW_H

#include <nn/types.h>

#include <gfl2/gfx/CtrDisplayNo.h>
#include <app/ui/UIView.h>

namespace app
{
namespace tool
{
    class AppToolTrainerIconRendering;
}
namespace util
{
    class AppRenderingManager;
}
} // namespace app

namespace App
{
namespace Tool
{
    class FieldStatusUpperDraw : public app::ui::UIView
    {
    public:
        // Keeps the class's first non-inline virtual undefined so armcc emits no
        // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
        virtual void vptrAnchor();
        virtual ~FieldStatusUpperDraw();
        virtual void CallbackFuncOnButtonReleased();
        virtual void OnAddChild();
        virtual void OnAddedToSuperView();
        virtual void OnRemoveChild();
        virtual void OnRemovedFromSuperView();
        virtual void Update();
        virtual void Draw(gfl2::gfx::CtrDisplayNo display);
        virtual void CreateNumFont();

    private:
        u8 m_unk04[0x80];                                      // 0x04..0x83
        app::util::AppRenderingManager* m_pRenderingManager84; // 0x84
        u8 m_unk88[0x4];                                       // 0x88..0x8b
        app::tool::AppToolTrainerIconRendering* m_pIcon8c;     // 0x8c
        u8 m_unk90[0x10];                                      // 0x90..0x9f
        void* m_pUnkA0;                                        // 0xa0
    };
} // namespace Tool
} // namespace App

#endif // MOMIJIS_ROMFS_STATUSUPPER_APP_TOOL_FIELDSTATUSUPPERDRAW_H
