#ifndef MOMIJIS_ROMFS_GAMEOVER_APP_GAMEOVER_GAMEOVER_H
#define MOMIJIS_ROMFS_GAMEOVER_APP_GAMEOVER_GAMEOVER_H

#include <nn/types.h>

#include <gfl2/debug/Debug.h>
#include <gfl2/gfx/CtrDisplayNo.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/Manager.h>
#include <operators.h>

// app::GameOver module (four RTTI classes plus the frame/input listeners and
// the local gfl2::proc::BaseProcess copy): GameOverProc owns a GameOverImpl
// state object (+0x30) that drives a GameOverDataManager, applib::frame::
// Manager, GameOverFrameCell, GameOverFrameListener and AppRenderingManager;
// GameOverFrameCell constructs GameOverView, whose secondary listener is
// GameOverViewListener.  Every class declares an undefined vptrAnchor first so
// armcc emits no .constdata _ZTV section; the retail tables stay raw .rodata
// exported from aliases.txt.
//
// The CRO imports use the enum-spelled HeapType mangling of Manager::CreateHeap.
extern "C" gfl2::heap::CtrHeapBase*
_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc(gfl2::heap::CtrHeapBase* pHeapBase,
                                                                          s32 heapId, s32 heapSize, s32 heapType,
                                                                          bool negativeAlignment, const char* pName);

extern "C"
{
    void* func_00000494(void* pImpl);
    void func_000004ac(void* pImpl);
    void func_00000748(void* pImpl);
    bool func_000008b8(void* pImpl);
    void func_00000884(void* pImpl, s32 display);
    void* func_000008d0(void* pMemory, void* pArg, void* pHeap, void* pGameManager);
    void* func_00000b64(void* pMemory, void* pParam);
    void func_00000e9c(void* pFrameCell);
    u32 func_00000ebc(void* pObject, u32 index);
    void func_00001064(void* pObject);
}

namespace gfl2
{
    namespace ui
    {
        class VectorDevice;

        class Button
        {
        public:
            enum InputStateID
            {
                INPUT_STATE_ID_CURRENT = 0,
                INPUT_STATE_ID_PREVIOUS = 1
            };

            bool IsTrigger(u32 key, InputStateID state) const;
        };

        class TouchPanel
        {
        public:
            bool IsTouchTrigger() const;
        };
    }

    namespace Fade
    {
        class FadeManager;
    }

    namespace math
    {
        class Vector4;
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

extern "C" gfl2::Fade::FadeManager*
_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv();
extern "C" void _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E(
    gfl2::Fade::FadeManager* pThis, s32 display, const void* pColor);
extern "C" void _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj(
    gfl2::Fade::FadeManager* pThis, s32 display, s32 fadeType, u32 frames);
extern "C" bool _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE(gfl2::Fade::FadeManager* pThis, s32 display);
extern "C" void _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE(
    gfl2::Fade::FadeManager* pThis, s32 display);

namespace Sound
{
    void PlaySE(u32 seId, u32 arg2, s32 arg3, u32 arg4);
}

namespace applib
{
    namespace frame
    {
        class Manager
        {
        public:
            s32 Main();
        };
    }
}

namespace app
{
    namespace util
    {
        class AppRenderingManager
        {
        public:
            void Update();
            void PreDraw();
        };

        // Module-local view of app::util::Heap; only the members the process uses.
        class Heap
        {
        public:
            virtual ~Heap();
            Heap();
            void LocalHeapCreate(gfl2::heap::CtrHeapBase* pHeap0, gfl2::heap::CtrHeapBase* pHeap1, u32 dwSize0,
                                 u32 dwSize1);

            void* m_pUnk04;                       // 0x04
            gfl2::heap::CtrHeapBase* m_pHeapBase; // 0x08

        private:
            u8 m_unk0c[0x18]; // 0x0c..0x23
        };

        class G2DUtil
        {
        public:
            void AddDrawableLytWkForOneFrame(AppRenderingManager* pManager, gfl2::gfx::CtrDisplayNo dwDisplay,
                                             u32 dwLayoutWkId, u8 bFlag, u32 dwArg);
        };
    }

    namespace ui
    {
        class UIView
        {
        public:
            virtual void CallbackFuncOnButtonSelected(u32 key);
            virtual void CallbackFuncOnButtonLongPressed(u32 key);
            virtual void CallbackFuncOnButtonReleased();
            virtual void CallbackFuncOnButtonSelectedBeforeAnime(u32 key);
            virtual void CallBackFuncOnButtonTouchTrigger(u32 key);
            virtual ~UIView();
            virtual bool OnSetInputEnabled(bool enabled);
            virtual bool IsButtonAnimation() const;
            virtual void OnAddChild();
            virtual void OnAddedToSuperView();
            virtual void OnRemoveChild();
            virtual void OnRemovedFromSuperView();
            virtual void Update();
            virtual void Draw(gfl2::gfx::CtrDisplayNo dwDisplay) = 0;
            virtual void SetVisible(bool visible);
            virtual bool IsVisible() const;
            virtual bool IsDrawing() const;
            virtual void CreateNumFont();
            virtual void Initalize2D();
            virtual bool DoInputAction();
            virtual void vptrAnchor();

            void Delete2D();
            void DeleteGraphicsSystem();
            void UpdateTree();
            void DrawTree(gfl2::gfx::CtrDisplayNo dwDisplay);
            void SetInputEnabledAllView(bool enabled);
            app::util::G2DUtil* GetG2DUtil() const;

        private:
            u8 m_unk04[0x7c]; // 0x04..0x7f
        };

        class UIInputListener
        {
        public:
            virtual bool OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 nParam);
            virtual bool OnTouchRepeat(gfl2::ui::TouchPanel* pTouchPanel);
            virtual bool OnKey(u32 key);
            virtual bool OnButtonLongPressed(u32 key);
            virtual void OnButtonSelectedBeforeAnime(u32 key);
            virtual void OnButtonTouchTrigger(u32 key);
            virtual bool OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector);
        };
    }
}

namespace GameSys
{
    class GameProc
    {
    public:
        void* GetGameManager();
    };
}

namespace gfl2
{
    namespace proc
    {
        class BaseProcess
        {
        public:
            virtual void vptrAnchor();
            virtual ~BaseProcess()
            {
                if (m_pData != NULL)
                {
                    gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
                    m_pData = NULL;
                }
            }
            virtual void vfunc_2() = 0;
            virtual void vfunc_3() = 0;
            virtual void PreDrawFunc();
            virtual void DrawFunc();
            virtual void vfunc_6() = 0;

        protected:
            u8 m_unk04[0x10]; // 0x04..0x13
            void* m_pData;    // 0x14
        };
    }
}

namespace app
{
    namespace GameOver
    {
        class GameOverDataManager;
        class GameOverFrameCell;
        class GameOverFrameListener;
        class GameOverView;
        class GameOverViewListener;

        // app::GameOver::GameOverImpl (vtable rodata:0x1ec, 0x34 bytes): state
        // machine behind GameOverProc (+0x30); its vtable has only the
        // destructor pair, all logic is non-virtual (Update).
        class GameOverImpl
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverImpl();
            bool Update();

        private:
            friend class GameOverProc;

            void* m_pEvent4;                                 // 0x04
            app::util::Heap* m_pHeap8;                       // 0x08
            void* m_pGameManager0c;                          // 0x0c
            u8 m_state10;                                    // 0x10
            u8 m_pad11[3];                                   // 0x11..0x13
            u32 m_substate14;                                // 0x14
            GameOverDataManager* m_pDataManager18;           // 0x18
            gfl2::heap::CtrHeapBase* m_pHeapBase1c;          // 0x1c
            applib::frame::Manager* m_pFrameManager20;       // 0x20
            GameOverFrameListener* m_pFrameListener24;       // 0x24
            GameOverFrameCell* m_pFrameCell28;               // 0x28
            u8 m_bReady2c;                                   // 0x2c
            u8 m_bFrameWait2d;                               // 0x2d
            u8 m_pad2e[2];                                   // 0x2e..0x2f
            app::util::AppRenderingManager* m_pRender30;     // 0x30
        };

        // app::GameOver::GameOverProc (vtable rodata:0x1fc, derives
        // GameSys::GameProc whose layout matches gfl2::proc::BaseProcess here):
        // slots 0/1 dtor, 2 InitFunc, 3 UpdateFunc, 4 PreDrawFunc, 5 DrawFunc,
        // 6 EndFunc, 7 IsReady; slots 8/9 are imported NextFrameMainFunc and
        // EventCheckFunc.
        class GameOverProc : public gfl2::proc::BaseProcess
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverProc();
            virtual bool InitFunc();
            virtual bool UpdateFunc();
            virtual void PreDrawFunc();
            virtual void DrawFunc(u32 dwArg1, s32 nDisplay);
            virtual bool EndFunc();
            virtual bool IsReady();

        private:
            u8 m_unk18[0x8];                    // 0x18..0x1f
            u32 m_unk20;                        // 0x20
            u32 m_unk24;                        // 0x24
            gfl2::heap::CtrHeapBase* m_pHeap28; // 0x28
            app::util::Heap* m_pHeap2c;         // 0x2c
            GameOverImpl* m_pImpl30;            // 0x30
        };

        // app::GameOver::GameOverView (vtable rodata:0x22c, 0xa0 bytes, derives
        // app::ui::UIView): overrides the button-released callback, the four
        // On* hooks, Update, Draw and CreateNumFont; +0x9c holds the
        // GameOverViewListener allocated by the constructor.
        class GameOverView : public app::ui::UIView
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverView();
            virtual void CallbackFuncOnButtonReleased();
            virtual void OnAddChild();
            virtual void OnAddedToSuperView();
            virtual void OnRemoveChild();
            virtual void OnRemovedFromSuperView();
            virtual void Update();
            virtual void Draw(gfl2::gfx::CtrDisplayNo dwDisplay);
            virtual void CreateNumFont();

        private:
            friend class GameOverViewListener;
            void* m_pEvent80;                                // 0x80
            app::util::Heap* m_pHeap84;                      // 0x84
            void* m_pGameManager88;                          // 0x88
            GameOverDataManager* m_pDataManager8c;           // 0x8c
            applib::frame::Manager* m_pFrameManager90;       // 0x90
            app::util::AppRenderingManager* m_pRender94;     // 0x94
            GameOverFrameCell* m_pFrameCell98;               // 0x98
            GameOverViewListener* m_pListener9c;             // 0x9c
        };

        // app::GameOver::GameOverFrameCell (vtable rodata:0x288, 0x4c bytes,
        // derives applib::frame::CellSuper): slots 0/1 dtor, 2 InitFunc,
        // 3 UpdateFunc, 4 DrawFunc, 5 EndFunc, 6 IsFinished.
        class GameOverFrameCell
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverFrameCell();
            virtual s32 InitFunc();
            virtual s32 UpdateFunc();
            virtual void DrawFunc(gfl2::gfx::CtrDisplayNo display);
            virtual s32 EndFunc();
            virtual bool IsFinished();

        private:
            friend class GameOverView;
            friend class GameOverViewListener;
            friend class GameOverImpl;

            u32 m_state04;                                        // 0x04
            u8 m_bUnk08;                                          // 0x08
            u8 m_pad09[3];                                        // 0x09..0x0b
            u8 m_pad0c[8];                                        // 0x0c..0x13
            applib::frame::Manager* m_pFrameManager14;            // 0x14
            void* m_pEvent18;                                     // 0x18
            app::util::Heap* m_pHeap1c;                           // 0x1c
            void* m_pGameManager20;                               // 0x20
            GameOverDataManager* m_pDataManager24;                // 0x24
            applib::frame::Manager* m_pFrameManager28;            // 0x28
            app::util::AppRenderingManager* m_pRender2c;          // 0x2c
            f32 m_aFadeColor30[4];                                // 0x30..0x3f
            u32 m_counter40;                                      // 0x40
            GameOverView* m_pView44;                              // 0x44
            u8 m_bSkipFade48;                                     // 0x48
            u8 m_pad49[3];                                        // 0x49..0x4b
        };

        // app::GameOver::GameOverDataManager (vtable rodata:0x2ac, 0x20
        // bytes): event data holder with a virtual destructor pair.
        class GameOverDataManager
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverDataManager();

        private:
            friend class GameOverImpl;
            friend class GameOverProc;
            friend class GameOverFrameCell;

            app::util::Heap* m_pHeap04;              // 0x04
            void* m_pAsyncFileManager08;             // 0x08
            u8 m_state0c;                            // 0x0c
            u8 m_unk0d;                              // 0x0d
            u8 m_pad0e[2];                           // 0x0e..0x0f
            u32 m_unk10;                             // 0x10
            u8 m_unk14;                              // 0x14
            u8 m_pad15[3];                           // 0x15..0x17
            u32 m_unk18;                             // 0x18
            void* m_pData1c;                         // 0x1c
        };

        // app::GameOver::GameOverViewListener (vtable rodata:0x2bc, 8-byte
        // object, derives app::ui::UIInputListener): slots 0..6 are OnTouch,
        // OnTouchRepeat, OnKey, OnButtonLongPressed,
        // OnButtonSelectedBeforeAnime, OnButtonTouchTrigger, OnButton; slots
        // 7/8 are its destructor pair.  The anchor-first declaration puts the
        // source destructor pair at slots 8/9; GameOverView::~GameOverView
        // calls the raw slot 8 explicitly.
        class GameOverViewListener : public app::ui::UIInputListener
        {
        public:
            virtual void vptrAnchor();
            virtual ~GameOverViewListener();
            virtual bool OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 nParam);
            virtual bool OnTouchRepeat(gfl2::ui::TouchPanel* pTouchPanel);
            virtual bool OnKey(u32 key);
            virtual bool OnButtonLongPressed(u32 key);
            virtual void OnButtonSelectedBeforeAnime(u32 key);
            virtual void OnButtonTouchTrigger(u32 key);
            virtual bool OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector);

        private:
            friend class GameOverView;
            GameOverView* m_pView04; // 0x04
        };

        // app::GameOver::GameOverFrameListener (vtable rodata:0x2e8, 4-byte
        // object): slot 0 NotifyDeleted, slots 1/2 destructor pair.
        class GameOverFrameListener
        {
        public:
            virtual void vptrAnchor();
            virtual void NotifyDeleted(void* pObject);
            virtual ~GameOverFrameListener();
        };
    }
}

#endif // MOMIJIS_ROMFS_GAMEOVER_APP_GAMEOVER_GAMEOVER_H
