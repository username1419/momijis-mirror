#ifndef MOMIJIS_SAVEDATA_RESORTSAVE_H
#define MOMIJIS_SAVEDATA_RESORTSAVE_H

#include <nn/types.h>

// Savedata::ResortSave (vtable 0x0064d034), a Savedata::SaveDataInterface.
// the 0x572c-byte resort payload at +0x4.
//   +0x00 ~ResortSave                    0x0044ded4  complete destructor, vptr stores only
//   +0x04 ~ResortSave                    0x0044de9c  deleting destructor
//   +0x08 vfunc_2                        0x0044dce8  returns this + 4
//   +0x0c vfunc_3                        0x0044bc44  returns 0x572c
//   +0x10 vfunc_4                        0x0044d980  fills the resort defaults
//   +0x14 vfunc_5                        0x0044dcf0  copies 0x572c bytes in
namespace Savedata
{
    class ResortSave
    {
    public:
        enum { kPayloadSize = 0x572c };

        virtual ~ResortSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual int   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults
        virtual void  vfunc_5(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_RESORTSAVE_H
