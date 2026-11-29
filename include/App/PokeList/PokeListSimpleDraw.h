#ifndef MOMIJIS_APP_POKELIST_POKELISTSIMPLEDRAW_H
#define MOMIJIS_APP_POKELIST_POKELISTSIMPLEDRAW_H

#include <nn/types.h>

// App::PokeList::PokeListSimpleDraw, the simplified list view. Only the slots
// this batch ports are declared; the ones after 0x68 are not described yet and
// the members a slot may read are added as they are proven.
namespace App
{
    namespace PokeList
    {
        class PokeListSimpleDraw
        {
        public:
            virtual void CallbackFuncOnButtonSelected();                  // +0x00
            virtual void CallbackFuncOnButtonLongPressed();                  // +0x04
            virtual void CallbackFuncOnButtonReleased();                  // +0x08
            virtual void CallbackFuncOnButtonSelectedBeforeAnime();                  // +0x0c
            virtual void CallBackFuncOnButtonTouchTrigger();                  // +0x10
            virtual void vfunc_5();                  // +0x14
            virtual void vfunc_6();                  // +0x18 deleting destructor
            virtual void OnSetInputEnabled();                  // +0x1c
            virtual void IsButtonAnimation();                  // +0x20
            virtual void OnAddChild();                  // +0x24
            virtual void OnAddedToSuperView();                 // +0x28
            virtual void OnRemoveChild();                 // +0x2c
            virtual void OnRemovedFromSuperView();                 // +0x30
            virtual void Update();                 // +0x34
            virtual void Draw();                 // +0x38
            virtual void SetVisible();                 // +0x3c
            virtual void IsVisible();                 // +0x40
            virtual void IsDrawing();                 // +0x44
            virtual void CreateNumFont();                 // +0x48
            virtual void Initalize2D();                 // +0x4c
            virtual void DoInputAction();                 // +0x50
            virtual void vfunc_21();                 // +0x54
            virtual void EndFunc();                 // +0x58
            virtual void UpdateState();                 // +0x5c
            virtual void DrawList();                 // +0x60
            virtual void CreateDraws();                 // +0x64
            virtual void SetupButtons(void* pButtonManager); // +0x68
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTSIMPLEDRAW_H
