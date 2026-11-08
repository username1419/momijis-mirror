#ifndef MOMIJIS_SAVEDATA_ZUKANDATA_H
#define MOMIJIS_SAVEDATA_ZUKANDATA_H

#include <nn/types.h>

// Savedata::ZukanData (typeinfo 0x00627b48, vtable 0x0064d4e0), the Pokedex
// save block: a 0xf78-byte payload at +0x4 (seen/owned bitfields, form and
// language flags, a 0x37c-byte tail cleared on reset).
//   +0x00 ~ZukanData complete  0x0045d130  empty
//   +0x04 ~ZukanData deleting  0x0045d12c
//   +0x08 vfunc_2              0x0045ce9c  returns this + 4
//   +0x0c vfunc_3              0x0045c69c  returns 0xf78
//   +0x10 vfunc_4              0x0045ce34  reset the dex
//   +0x14 vfunc_5              0x0045cea4  copy 0xf78 bytes in
namespace Savedata
{
    class ZukanData
    {
    public:
        enum { kPayloadSize = 0xf78 };

        virtual ~ZukanData();    // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2(); // +0x08
        virtual int vfunc_3();   // +0x0c
        virtual void vfunc_4();  // +0x10
        virtual void vfunc_5(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_ZUKANDATA_H
