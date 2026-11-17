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
            virtual void vfunc_0();                  // +0x00
            virtual void vfunc_1();                  // +0x04
            virtual void vfunc_2();                  // +0x08
            virtual void vfunc_3();                  // +0x0c
            virtual void vfunc_4();                  // +0x10
            virtual void vfunc_5();                  // +0x14
            virtual void vfunc_6();                  // +0x18 deleting destructor
            virtual void vfunc_7();                  // +0x1c
            virtual void vfunc_8();                  // +0x20
            virtual void vfunc_9();                  // +0x24
            virtual void vfunc_10();                 // +0x28
            virtual void vfunc_11();                 // +0x2c
            virtual void vfunc_12();                 // +0x30
            virtual void vfunc_13();                 // +0x34
            virtual void vfunc_14();                 // +0x38
            virtual void vfunc_15();                 // +0x3c
            virtual void vfunc_16();                 // +0x40
            virtual void vfunc_17();                 // +0x44
            virtual void vfunc_18();                 // +0x48
            virtual void vfunc_19();                 // +0x4c
            virtual void vfunc_20();                 // +0x50
            virtual void vfunc_21();                 // +0x54
            virtual void vfunc_22();                 // +0x58
            virtual void vfunc_23();                 // +0x5c
            virtual void vfunc_24();                 // +0x60
            virtual void vfunc_25();                 // +0x64
            virtual void vfunc_26(void* pButtonManager); // +0x68
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTSIMPLEDRAW_H
