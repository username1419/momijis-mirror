#ifndef MOMIJIS_APP_POKELIST_POKELISTJOINUPPERDRAW_H
#define MOMIJIS_APP_POKELIST_POKELISTJOINUPPERDRAW_H

#include <nn/types.h>

// App::PokeList::PokeListJoinUpperDraw. The class is a thin draw view: its only
// interesting virtual forwards the upper-screen layout work to the rendering
// manager. Nothing outside slot 0x38 is ported yet, so the layout below stops at
// the two members that slot reads.
namespace App
{
    namespace PokeList
    {
        class PokeListJoinUpperDraw
        {
        public:
            virtual void CallbackFuncOnButtonSelected();                    // +0x00
            virtual void CallbackFuncOnButtonLongPressed();                    // +0x04
            virtual void CallbackFuncOnButtonReleased();                    // +0x08
            virtual void CallbackFuncOnButtonSelectedBeforeAnime();                    // +0x0c
            virtual void CallBackFuncOnButtonTouchTrigger();                    // +0x10
            virtual void OnSetInputEnabled();                    // +0x18
            virtual void IsButtonAnimation();                    // +0x20
            virtual void OnAddChild();                    // +0x24
            virtual void OnAddedToSuperView();                   // +0x28
            virtual void OnRemoveChild();                   // +0x2c
            virtual void OnRemovedFromSuperView();                   // +0x30
            virtual void Update();                   // +0x34
            virtual void Draw(s32 displayNo);      // +0x38

        private:
            u8 m_unk04[0x80];                          // 0x04..0x83
            void* m_pRenderingManager;                 // 0x84 AppRenderingManager
            u8 m_unk88[8];                             // 0x88..0x8f
            void* m_pPane;                             // 0x90 layout work, resolved through func_004a8ba4
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTJOINUPPERDRAW_H
