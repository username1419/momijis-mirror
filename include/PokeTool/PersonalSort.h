#ifndef MOMIJIS_POKETOOL_PERSONALSORT_H
#define MOMIJIS_POKETOOL_PERSONALSORT_H

// PokeTool::PersonalSort (typeinfo 0x00627a78, vtable 0x0064cebc), a
// PokemonSort (slots 0..11, of which +0x08..+0x2c are PokemonSort's own
// implementations) plus PokeTool::PokemonSort::IOriginalData at +0x10c4
// (secondary vtable 0x0064cf10). The six IOriginalData virtuals are the same
// members as slots +0x30..+0x44 of the primary vtable; armcc emits the
// this-adjusting (-0x10c4) copies as full-body duplicates.
//   +0x00 ~PersonalSort complete  0x00440f28
//   +0x04 ~PersonalSort deleting  0x00440ecc
//   +0x08..+0x2c FilterAllById..11 (inherited from PokemonSort)
//   +0x30 GetMonsNo  0x00440dec   IOriginalData slot 0: form number + 1
//   +0x34 GetType1  0x00440958   IOriginalData slot 1: record byte 6
//   +0x38 GetType2  0x00440990   IOriginalData slot 2: record byte 7
//   +0x3c GetFormNo  0x00440d9c   IOriginalData slot 3: per-index byte
//   +0x40 GetParam20  0x00440d64   IOriginalData slot 4: record byte 0x20
//   +0x44 GetMonsNoCount  0x00440ae0   IOriginalData slot 5: 0x327 (species count)
namespace PokeTool
{
    class PersonalSort
    {
    public:
        virtual ~PersonalSort();       // +0x00 complete, +0x04 deleting
        virtual void FilterAllById();        // +0x08 (inherited)
        virtual void FilterByLocalArea();        // +0x0c (inherited)
        virtual void RunFilter();        // +0x10 (inherited)
        virtual void FilterUpToLastOwned();        // +0x14 (inherited)
        virtual void FilterAllTable8();        // +0x18 (inherited)
        virtual void FilterAllTable9();        // +0x1c (inherited)
        virtual void FilterAllTable6();        // +0x20 (inherited)
        virtual void FilterAllTable7();        // +0x24 (inherited)
        virtual void FilterRange();       // +0x28 (inherited)
        virtual void FilterAll();       // +0x2c (inherited)
        virtual int GetMonsNo();        // +0x30
        virtual int GetType1();        // +0x34
        virtual int GetType2();        // +0x38
        virtual int GetFormNo(int nIndex);  // +0x3c
        virtual int GetParam20();        // +0x40
        virtual int GetMonsNoCount();        // +0x44
    };
}

#endif // MOMIJIS_POKETOOL_PERSONALSORT_H
