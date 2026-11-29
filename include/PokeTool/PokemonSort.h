#ifndef MOMIJIS_POKETOOL_POKEMONSORT_H
#define MOMIJIS_POKETOOL_POKEMONSORT_H

#include <gfl2/fs/BinLinkerAccessor.h>
#include <nn/types.h>

// PokeTool::PokemonSort (typeinfo 0x00627a70, vtable 0x0064ce84). Root class
// of the box/list sorting machinery: 16 sort predicates live at +0x101c, the
// resulting index list at +0x18 (count at +0x1018). PersonalSort derives from
// it and adds the IOriginalData interface at +0x10c4.
//   +0x00 ~PokemonSort complete  0x004408b8
//   +0x04 ~PokemonSort deleting  0x00440834
//   +0x08 FilterAllById                0x00440234  collect by predicate
//   +0x0c FilterByLocalArea                0x0043fce0  collect over the local-area mons
//   +0x10 RunFilter                0x004403d8  sort mode from the Zukan mode
//   +0x14 FilterUpToLastOwned                0x0043fb20  store the sort key and redraw
//   +0x18 FilterAllTable8                0x0043f72c  mode 8
//   +0x1c FilterAllTable9                0x0043f73c  mode 9
//   +0x20 FilterAllTable6                0x0043f71c  mode 6
//   +0x24 FilterAllTable7                0x0043f70c  mode 7
//   +0x28 FilterRange               0x0043f784  range-filtered sort
//   +0x2c FilterAll               0x0043f74c  sort everything
namespace PokeTool
{
    // The index source the sort reads through the pointer at +0x14: slot +0x00
    // maps an entry to its key and slot +0x14 reports how many entries exist.
    // Retail reaches both through the vtable only; no other slot is called from
    // this class's ported bodies.
    class PokemonSortSource
    {
    public:
        virtual u32 vfunc_0(u32 index); // +0x00
        virtual void vfunc_1(void);     // +0x04
        virtual void vfunc_2(void);     // +0x08
        virtual void vfunc_3(void);     // +0x0c
        virtual void vfunc_4(void);     // +0x10
        virtual u32 vfunc_5(void);      // +0x14 entry count
    };

    class PokemonSort
    {
    public:
        virtual ~PokemonSort();        // +0x00 complete, +0x04 deleting
        virtual void FilterAllById();        // +0x08
        virtual void FilterByLocalArea();        // +0x0c
        virtual void RunFilter();        // +0x10
        virtual void FilterUpToLastOwned();        // +0x14
        virtual void FilterAllTable8();        // +0x18
        virtual void FilterAllTable9();        // +0x1c
        virtual void FilterAllTable6();        // +0x20
        virtual void FilterAllTable7();        // +0x24
        // Retail reads r1..r3 here: (table id, mode, entry count).
        virtual void FilterRange(u32 tableId, u32 mode, u32 count); // +0x28
        virtual void FilterAll(u32 tableId);                      // +0x2c

    private:
        u8 m_unk04[0x10];    // 0x04
        PokemonSortSource* m_pSource14;   // 0x14
        u32 m_aResult18[0x400];           // 0x18, index list, count at +0x1018
        u32 m_nResultCount1018;           // 0x1018
        // The 16 registered sort predicates. armcc spells a pointer to member
        // function as {address, this-adjustment<<1 | virtual bit}, which is the
        // pair retail reads at +0x101c + j*8.
        bool (PokemonSort::*m_aFilters101c[16])(u32 index); // 0x101c
        gfl2::fs::BinLinkerAccessor sortKeys;               // 0x109c
    };
}

#endif // MOMIJIS_POKETOOL_POKEMONSORT_H
