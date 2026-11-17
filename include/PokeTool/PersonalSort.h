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
//   +0x08..+0x2c vfunc_2..11 (inherited from PokemonSort)
//   +0x30 vfunc_12  0x00440dec   IOriginalData slot 0: form number + 1
//   +0x34 vfunc_13  0x00440958   IOriginalData slot 1: record byte 6
//   +0x38 vfunc_14  0x00440990   IOriginalData slot 2: record byte 7
//   +0x3c vfunc_15  0x00440d9c   IOriginalData slot 3: per-index byte
//   +0x40 vfunc_16  0x00440d64   IOriginalData slot 4: record byte 0x20
//   +0x44 vfunc_17  0x00440ae0   IOriginalData slot 5: 0x327 (species count)
namespace PokeTool
{
    class PersonalSort
    {
    public:
        virtual ~PersonalSort();       // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();        // +0x08 (inherited)
        virtual void vfunc_3();        // +0x0c (inherited)
        virtual void vfunc_4();        // +0x10 (inherited)
        virtual void vfunc_5();        // +0x14 (inherited)
        virtual void vfunc_6();        // +0x18 (inherited)
        virtual void vfunc_7();        // +0x1c (inherited)
        virtual void vfunc_8();        // +0x20 (inherited)
        virtual void vfunc_9();        // +0x24 (inherited)
        virtual void vfunc_10();       // +0x28 (inherited)
        virtual void vfunc_11();       // +0x2c (inherited)
        virtual int vfunc_12();        // +0x30
        virtual int vfunc_13();        // +0x34
        virtual int vfunc_14();        // +0x38
        virtual int vfunc_15(int nIndex);  // +0x3c
        virtual int vfunc_16();        // +0x40
        virtual int vfunc_17();        // +0x44
    };
}

#endif // MOMIJIS_POKETOOL_PERSONALSORT_H
