#ifndef MOMIJIS_SAVEDATA_SITUATION_H
#define MOMIJIS_SAVEDATA_SITUATION_H

// Savedata::Situation (typeinfo 0x00627b3c, vtable 0x0064d4cc), the game
// situation block: 0x7c-byte payload at +0x4 holding three 0x24-byte
// sub-records (at +0x4, +0x28, +0x4c) and the last entry ids at +0x78.
//   +0x00 ~Situation complete  0x0045c100  empty
//   +0x04 ~Situation deleting  0x0045c0fc
//   +0x08 vfunc_2              0x0045c014  returns this + 4
//   +0x0c vfunc_3              0x0045bf88  returns 0x7c
//   +0x10 vfunc_4              0x0045bfc0  reset the current situation
//   +0x14 vfunc_5              0x0045c01c  copy 0x7c bytes in
namespace Savedata
{
    class Situation
    {
    public:
        virtual ~Situation();    // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2(); // +0x08
        virtual int vfunc_3();   // +0x0c
        virtual void vfunc_4();  // +0x10
        virtual void vfunc_5(void* pSrc);  // +0x14
    };
}

#endif // MOMIJIS_SAVEDATA_SITUATION_H
