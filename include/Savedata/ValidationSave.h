#ifndef MOMIJIS_SAVEDATA_VALIDATIONSAVE_H
#define MOMIJIS_SAVEDATA_VALIDATIONSAVE_H

#include <nn/types.h>

// Savedata::ValidationSave (vtable 0x0064d1bc), a Savedata::SaveDataInterface.
// the 0x728-byte validation payload at +0x4.
//   +0x00 ~ValidationSave                0x004510d0  complete destructor, empty
//   +0x04 ~ValidationSave                0x004510cc  deleting destructor
//   +0x08 GetPayload                        0x00451028  returns this + 4
//   +0x0c GetPayloadSize                        0x00450f14  returns 0x728
//   +0x10 Reset                        0x00450fc4  fills from the validation singleton
//   +0x14 CopyPayload                        0x00451030  copies the payload in
namespace Savedata
{
    class ValidationSave
    {
    public:
        enum { kPayloadSize = 0x728 };

        virtual ~ValidationSave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults
        virtual void  CopyPayload(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_VALIDATIONSAVE_H
