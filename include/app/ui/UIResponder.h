#ifndef MOMIJIS_APP_UI_UIRESPONDER_H
#define MOMIJIS_APP_UI_UIRESPONDER_H

#include <nn/types.h>

// app::ui::UIResponder (typeinfo 0x00624d44, vtable 0x00646674, 9 slots).
//
// Input plumbing base of every app::ui view: it owns the button manager, the
// UIInputListener, an intrusive listener list (sentinel at +0x8) and the
// input-enabled flags.  Slots:
//   +0x00 CallbackFuncOnButtonSelected(u32)
//   +0x04 CallbackFuncOnButtonLongPressed(u32)
//   +0x08 vfunc_2                       (empty in retail; every derived class
//                                        inherits it)
//   +0x0c CallbackFuncOnButtonSelectedBeforeAnime(u32)
//   +0x10 CallBackFuncOnButtonTouchTrigger(u32)
//   +0x14 ~UIResponder                  (complete object)
//   +0x18 ~UIResponder                  (deleting)
//   +0x1c OnSetInputEnabled(bool)       (returns its argument)
//   +0x20 IsButtonAnimation() const
//
// Layout (from the retail code, see Ghidra /app/ui/UIResponder):
//   +0x00 vptr
//   +0x04 listener list anchor (sentinel at +0x08)
//   +0x10 app::tool::ButtonManager*
//   +0x14 app::ui::UIInputListener*
//   +0x18 gfl2::ui::DeviceManager*
//   +0x2c input-consumed flag
//   +0x2d inputEnabled
//   +0x30 isTouchEnabled, +0x31 inputExclusiveKeyByButtonAnimation
namespace app
{
    namespace tool
    {
        class ButtonManager;
    }
    namespace ui
    {
        class UIInputListener;
        class UIView;

        class UIResponder
        {
        public:
            virtual void CallbackFuncOnButtonSelected(u32 key);            // +0x00
            virtual void CallbackFuncOnButtonLongPressed(u32 key);         // +0x04
            virtual void CallbackFuncOnButtonReleased();                                        // +0x08
            virtual void CallbackFuncOnButtonSelectedBeforeAnime(u32 key); // +0x0c
            virtual void CallBackFuncOnButtonTouchTrigger(u32 key);        // +0x10
            virtual ~UIResponder();                                        // +0x14
            virtual bool OnSetInputEnabled(bool enabled);                  // +0x1c
            virtual bool IsButtonAnimation() const;                        // +0x20

            void SetInputEnabled(bool enabled);
            void SetTouchEnabled(bool enabled);
            app::tool::ButtonManager* GetButtonManager();
            void SetInputListener(UIInputListener* pListener);
            void SetInputExclusiveKeyByButtonAnimation(bool enabled);
        };
    }
}

#endif // MOMIJIS_APP_UI_UIRESPONDER_H
