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
            virtual void vfunc_0();                    // +0x00
            virtual void vfunc_1();                    // +0x04
            virtual void vfunc_2();                    // +0x08
            virtual void vfunc_3();                    // +0x0c
            virtual void vfunc_4();                    // +0x10
            virtual void vfunc_5();                    // +0x14
            virtual void vfunc_6();                    // +0x18
            virtual void vfunc_7();                    // +0x1c
            virtual void vfunc_8();                    // +0x20
            virtual void vfunc_9();                    // +0x24
            virtual void vfunc_10();                   // +0x28
            virtual void vfunc_11();                   // +0x2c
            virtual void vfunc_12();                   // +0x30
            virtual void vfunc_13();                   // +0x34
            virtual void vfunc_14(s32 displayNo);      // +0x38

        private:
            u8 m_unk04[0x80];                          // 0x04..0x83
            void* m_pRenderingManager;                 // 0x84 AppRenderingManager
            u8 m_unk88[8];                             // 0x88..0x8f
            void* m_pPane;                             // 0x90 layout work, resolved through func_004a8ba4
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTJOINUPPERDRAW_H
