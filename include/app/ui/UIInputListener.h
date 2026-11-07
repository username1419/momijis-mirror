#ifndef MOMIJIS_APP_UI_UIINPUTLISTENER_H
#define MOMIJIS_APP_UI_UIINPUTLISTENER_H

#include <nn/types.h>

// app::ui::UIInputListener (no typeinfo object; the vtables that embed it as a
// secondary base are the ones with the -0x80/-0x18 offset-to-top words, e.g.
// app::tool::MenuWindow's 0x006467f4).
//
// Pure interface whose 7 defaults live at 0x002ee1cc..0x002ee1fc:
//   +0x00 vfunc_0  -> 0x002ee1d4 (return true)
//   +0x04 vfunc_1  -> 0x002ee1e4 (return true)
//   +0x08 vfunc_2  -> 0x002ee1dc (return true)
//   +0x0c vfunc_3  -> 0x002ee1ec (return true)
//   +0x10 vfunc_4  -> 0x002ee1f8 (empty)
//   +0x14 vfunc_5  -> 0x002ee1f4 (empty)
//   +0x18 vfunc_6  -> 0x002ee1cc (return true; owned by batch 58, not ported here)
namespace app
{
    namespace ui
    {
        class UIInputListener
        {
        public:
            virtual bool vfunc_0();       // +0x00
            virtual bool vfunc_1();       // +0x04
            virtual bool vfunc_2();       // +0x08
            virtual bool vfunc_3();       // +0x0c
            virtual void vfunc_4();       // +0x10
            virtual void vfunc_5();       // +0x14
            virtual bool vfunc_6();       // +0x18
        };
    }
}

#endif // MOMIJIS_APP_UI_UIINPUTLISTENER_H
