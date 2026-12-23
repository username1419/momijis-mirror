#ifndef MOMIJIS_ROMFS_TOWNMAPPARTS_APP_TOWNMAP_TOWNMAPPARTSDRAW_H
#define MOMIJIS_ROMFS_TOWNMAPPARTS_APP_TOWNMAP_TOWNMAPPARTSDRAW_H

#include <nn/types.h>

#include <app/ui/UIView.h>
#include <gfl2/gfx/CtrDisplayNo.h>

// Module-local ABI view of the engine/game classes this module calls. Their
// shared headers in include/ carry only the signatures the code.bin ports
// needed; the CRO imports are the oracle here (exact mangled names, inputs
// read by each retail body).
namespace gfl2
{
    namespace fs
    {
        class AsyncFileManager;
    }
    namespace ui
    {
        class Button
        {
        public:
            enum InputStateID
            {
                INPUT_STATE_ID_CURRENT = 0,
                INPUT_STATE_ID_PREVIOUS = 1
            };

            bool IsHold(u32 param_1, InputStateID param_2) const;
            bool IsTrigger(u32 param_1, InputStateID param_2) const;
        };

        class VectorDevice
        {
        public:
            bool IsHold(u32 param_1) const;
        };

        class TouchPanel
        {
        public:
            void GetXY(u16* pX, u16* pY) const;
        };
    }
    namespace base
    {
        template <typename T>
        class SingletonAccessor
        {
        public:
            static T* GetInstance();
        };
    }
}

namespace app
{
    namespace ui
    {
        // app::ui::UIInputListener (secondary base of TownMapPartsDraw at +0x80).
        // The slots are in the retail secondary vtable order; the default bodies
        // are the shared inline defaults, emitted locally as 0x002ee1cc.. bodies
        // in code.bin (this module has local copies at 0x4528/0x4530/0x4538).
        class UIInputListener
        {
        public:
            virtual bool OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 param);
            virtual bool OnTouchRepeat(gfl2::ui::TouchPanel* pTouchPanel);
            virtual bool OnKey(u32 key);
            virtual bool OnButtonLongPressed(u32 key);
            virtual void OnButtonSelectedBeforeAnime(u32 key);
            virtual void OnButtonTouchTrigger(u32 key);
            virtual bool OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector);
        };
    }
    namespace tool
    {
        class ButtonManager
        {
        public:
            void StartSelectedAct(u32 param_1);
            void SetButtonPassive(u32 param_1, bool param_2);
            void SetButtonInvisible(u32 param_1);
            u32 GetUpdateState() const;
            bool IsButtonActive(u32 param_1) const;
            bool IsButtonVisible(u32 param_1) const;
            bool IsButtonHit(u32 param_1, u16 param_2, u16 param_3) const;
        };
    }
    namespace util
    {
        class AppRenderingManager;

        // GetPaneLocalPos returns a 12-byte non-HFA aggregate through a
        // hidden sret pointer (x at +0x0, y at +0x4, z at +0x8).
        struct Float3
        {
            f32 x; // 0x0
            f32 y; // 0x4
            f32 z; // 0x8
            ~Float3() {}
        };

        class G2DUtil
        {
        public:
            Float3 GetPaneLocalPos(u32 param_1, u32 param_2) const;
            void SetPaneVisible(u32 param_1, u32 param_2, bool param_3);
            void AddDrawableLytWkForOneFrame(AppRenderingManager* pManager, gfl2::gfx::CtrDisplayNo display,
                                             u32 layoutWkId, u8 flag, u32 arg);
        };
    }
}

namespace App
{
    namespace Tool
    {
        class MapManager
        {
        public:
            void Update();
            void MovePosition(f32 x, f32 y);
            void Draw(app::util::AppRenderingManager* pManager, gfl2::gfx::CtrDisplayNo display,
                      u8 param_3, u32 param_4);
        };
    }
}

namespace Field
{
    class World
    {
    public:
        void Initialize(u16 worldId, gfl2::fs::AsyncFileManager* pAsyncFileManager);
        s32 InitializeWait();
        void Terminate();
    };
}

namespace GameSys
{
    class GameManager
    {
    public:
        gfl2::fs::AsyncFileManager* GetAsyncFileManager() const;
    };
}

namespace App
{
    namespace TownMap
    {
        // App::TownMap::TownMapPartsDraw (typeinfo 0x0064c8, primary vtable
        // offset-to-top at rodata 0x152c, UIInputListener sub-vtable at 0x1598).
        //
        // Layout: primary app::ui::UIView at +0x0, app::ui::UIInputListener at
        // +0x80. The extra base models only the padding that places the
        // secondary base at +0x80.
        class TownMapPartsDrawBase : public app::ui::UIView
        {
        public:
            u8 m_unk04[0x7c]; // 0x04..0x7f
        };

        class TownMapPartsDraw : public TownMapPartsDrawBase, public app::ui::UIInputListener
        {
        public:
            // Keeps the class's first non-inline virtual undefined so no _ZTV
            // is emitted; the retail tables stay raw .rodata aliases.
            virtual void vptrAnchor();
            virtual ~TownMapPartsDraw();
            virtual void CallbackFuncOnButtonReleased(); // UIResponder +0x08
            virtual void OnAddChild();                   // UIView +0x24
            virtual void OnAddedToSuperView();           // UIView +0x28
            virtual void OnRemoveChild();                // UIView +0x2c
            virtual void OnRemovedFromSuperView();       // UIView +0x30
            virtual void Update();                       // UIView +0x34
            virtual void Draw(gfl2::gfx::CtrDisplayNo display); // UIView +0x38
            virtual void CreateNumFont();                // UIView +0x48
            virtual bool OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 param);
            virtual bool OnKey(u32 key);
            virtual void OnButtonSelectedBeforeAnime(u32 key);
            virtual bool OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector);

            class SubScreenMapListener
            {
            public:
                virtual void Notify(u32 param);
            };

        private:
            u8 m_unk84;                                    // 0x84, 2 = map mode
            u8 m_unk85[0x7];                               // 0x85..0x8b
            app::util::AppRenderingManager* m_pRender8c;   // 0x8c
            u32 m_unk90;                                   // 0x90, pane table row
            u8 m_unk94[0x20];                              // 0x94..0xb3
            SubScreenMapListener* m_pListenerB4;           // 0xb4
            u8 m_unkB8[0x20];                              // 0xb8..0xd7
            App::Tool::MapManager* m_pMapManagerD8;        // 0xd8
            u8 m_unkDc[0xc];                               // 0xdc..0xe7
            Field::World* m_pWorldE8;                      // 0xe8
            u8 m_bUnkEc;                                   // 0xec
            u8 m_unkEd[3];                                 // 0xed..0xef
            s32 m_stateF0;                                 // 0xf0
            u8 m_bUnkF4;                                   // 0xf4
            u8 m_unkF5[3];                                 // 0xf5..0xf7
            u32 m_unkF8;                                   // 0xf8
            u8 m_unkFc[2];                                 // 0xfc..0xfd
            u8 m_bUnkFe;                                   // 0xfe
            u8 m_bUnkFf;                                   // 0xff
            u16 m_u16_100;                                 // 0x100
            u16 m_u16_102;                                 // 0x102
            u8 m_unk104[0x2c0];                            // 0x104..0x3c3
            u32 m_unk3c4;                                  // 0x3c4
            u8 m_unk3c8[0xd];                              // 0x3c8..0x3d4
            u8 m_state3d5;                                 // 0x3d5
            u8 m_unk3d6;                                   // 0x3d6
            u8 m_unk3d7[2];                                // 0x3d7..0x3d8
            u8 m_bUnk3d9;                                  // 0x3d9
        };
    }
}

#endif // MOMIJIS_ROMFS_TOWNMAPPARTS_APP_TOWNMAP_TOWNMAPPARTSDRAW_H
