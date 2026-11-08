#ifndef MOMIJIS_POKETOOL_POKEMONSORT_H
#define MOMIJIS_POKETOOL_POKEMONSORT_H

#include <nn/types.h>

// PokeTool::PokemonSort (typeinfo 0x00627a70, vtable 0x0064ce84). Root class
// of the box/list sorting machinery: 16 sort predicates live at +0x101c, the
// resulting index list at +0x18 (count at +0x1018). PersonalSort derives from
// it and adds the IOriginalData interface at +0x10c4.
//   +0x00 ~PokemonSort complete  0x004408b8
//   +0x04 ~PokemonSort deleting  0x00440834
//   +0x08 vfunc_2                0x00440234  collect by predicate
//   +0x0c vfunc_3                0x0043fce0  collect over the local-area mons
//   +0x10 vfunc_4                0x004403d8  sort mode from the Zukan mode
//   +0x14 vfunc_5                0x0043fb20  store the sort key and redraw
//   +0x18 vfunc_6                0x0043f72c  mode 8
//   +0x1c vfunc_7                0x0043f73c  mode 9
//   +0x20 vfunc_8                0x0043f71c  mode 6
//   +0x24 vfunc_9                0x0043f70c  mode 7
//   +0x28 vfunc_10               0x0043f784  range-filtered sort
//   +0x2c vfunc_11               0x0043f74c  sort everything
namespace PokeTool
{
    class PokemonSort
    {
    public:
        virtual ~PokemonSort();        // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();        // +0x08
        virtual void vfunc_3();        // +0x0c
        virtual void vfunc_4();        // +0x10
        virtual void vfunc_5();        // +0x14
        virtual void vfunc_6();        // +0x18
        virtual void vfunc_7();        // +0x1c
        virtual void vfunc_8();        // +0x20
        virtual void vfunc_9();        // +0x24
        virtual void vfunc_10();       // +0x28
        virtual void vfunc_11();       // +0x2c
    };
}

#endif // MOMIJIS_POKETOOL_POKEMONSORT_H
