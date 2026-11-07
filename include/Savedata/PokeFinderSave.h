#ifndef MOMIJIS_SAVEDATA_POKEFINDERSAVE_H
#define MOMIJIS_SAVEDATA_POKEFINDERSAVE_H

// Savedata::PokeFinderSave (vtable 0x0064d1a0), a Savedata::SaveDataInterface.
// the 0xb60-byte Poke Finder payload at +0x4.
//   +0x00 ~PokeFinderSave                0x00450f10  complete destructor, empty
//   +0x04 ~PokeFinderSave                0x00450f0c  deleting destructor
//   +0x08 vfunc_2                        0x00450f04  returns this + 4
//   +0x0c vfunc_3                        0x00450d90  returns 0xb60
//   +0x10 vfunc_4                        0x00450e80  writes the default record state
namespace Savedata
{
    class PokeFinderSave
    {
    public:
        virtual ~PokeFinderSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual int   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults
    };
}

#endif // MOMIJIS_SAVEDATA_POKEFINDERSAVE_H
