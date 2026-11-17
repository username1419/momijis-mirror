// NetAppLib::System::ApplicationSystemBase::PreDraw @ 0x0047c1b8 (retail span
// 0x0047c1b8..0x0047c1f4, 60 bytes).
// Draws the application's rendering managers in turn: it walks the +0x18 array up
// to the count at +0x44 and issues one draw per element.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv
//
// include/NetAppLib/System/ApplicationSystemBase.h only forward-declares
// AppRenderingManager and names the +0x18 array, so the class is restated here
// with the element type sized from retail's 0x140-byte stride.
#include <nn/types.h>

namespace NetAppLib
{
namespace System
{
    struct AppRenderingManager
    {
        u8 m_unk00[0x140];
    };

    class ApplicationSystemBase
    {
    public:
        virtual ~ApplicationSystemBase(); // +0x00
        virtual void Build();             // +0x08
        virtual void PreDraw();           // +0x14

    private:
        u8 m_unk04[0x14];                          // 0x04
        AppRenderingManager* m_pRenderingManagers; // 0x18
        u8 m_unk1c[0x28];                          // 0x1c
        u32 m_nRenderingManagerCount;              // 0x44
    };

    // Unidentified per-manager draw entry (0x003132cc).
    extern "C" void func_003132cc(AppRenderingManager* pManager);

    void ApplicationSystemBase::PreDraw()
    {
        for (u32 i = 0; i < m_nRenderingManagerCount; i++)
        {
            func_003132cc(&m_pRenderingManagers[i]);
        }
    }
} // namespace System
} // namespace NetAppLib
