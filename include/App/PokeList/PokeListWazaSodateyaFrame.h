#ifndef MOMIJIS_APP_POKELIST_POKELISTWAZASODATEYAFRAME_H
#define MOMIJIS_APP_POKELIST_POKELISTWAZASODATEYAFRAME_H

#include <nn/types.h>

// App::PokeList::PokeListWazaSodateyaFrame, the frame of the move-tutor list.
// Slots 0x1c to 0x34 are ported; the layout is described only as far as the
// worker pointer the ported slots touch.
namespace App
{
    namespace PokeList
    {
        // The view the frame creates at +0x68 in CreateDraws. RTTI says the object is
        // an App::PokeList::PokeListWazaSodateyaDraw (typeinfo 0x00624cfc, primary
        // vtable 0x006464e8), which is an app::ui::UIView; this stand-in only
        // spells the slots the frame's ports dispatch, at their retail offsets.
        class PokeListWazaSodateyaWorker
        {
        public:
            virtual void vfunc_0();                  // +0x00
            virtual void vfunc_1();                  // +0x04
            virtual void vfunc_2();                  // +0x08
            virtual void vfunc_3();                  // +0x0c
            virtual void vfunc_4();                  // +0x10
            virtual void vfunc_5();                  // +0x14
            virtual void vfunc_6();                  // +0x18
        };

        class PokeListWazaSodateyaFrame
        {
        public:
            virtual void vfunc_0();                  // +0x00
            virtual void vfunc_1();                  // +0x04
            virtual void Thunk_vfunc_14();                  // +0x08
            virtual void Thunk_vfunc_15();                  // +0x0c
            virtual void Thunk_vfunc_16();                  // +0x10
            virtual void Thunk_vfunc_17();                  // +0x14
            virtual void NotifyFinished();                  // +0x18
            virtual void IsFinished();                  // +0x1c
            virtual void CreateDraws();                  // +0x20
            virtual bool ExitFrame();                  // +0x24
            virtual void UpdateDraws();                 // +0x28

        private:
            // vptr at +0x0. The +0x4..+0x67 blob is the App::PokeList::
            // PokeListBaseFrame half of the object; that base is not declared here
            // because no slot in this header reads it, and the size keeps the
            // worker pointer at retail's +0x68.
            u8 m_unk4[0x64];                         // 0x4..0x67
            PokeListWazaSodateyaWorker* m_pWorker;    // 0x68
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTWAZASODATEYAFRAME_H
