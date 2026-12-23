// App::Tool::FieldStatusUpperDraw::Update @ code offset 0x464 (file 0x5e4,
// 48-byte span).
//
// Runs UIView::Update, updates the object at +0xa0 through the internal helper
// at file 0x147c, then forwards to the AppToolTrainerIconRendering at +0x8c.
//
// Image symbol: _ZN3App4Tool20FieldStatusUpperDraw6UpdateEv
#include <App/Tool/FieldStatusUpperDraw.h>

#include <app/tool/AppToolTrainerIconRendering.h>

extern "C" void func_0000147c(void* p);

namespace App
{
namespace Tool
{
    void FieldStatusUpperDraw::Update()
    {
        app::ui::UIView::Update();
        if (m_pUnkA0 != NULL)
            func_0000147c(m_pUnkA0);
        if (m_pIcon8c != NULL)
            m_pIcon8c->Update();
    }
} // namespace Tool
} // namespace App
