#ifndef MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H
#define MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H

#include <nn/types.h>

// Savedata::FieldMoveModelSave (typeinfo 0x00627be4, vtable 0x0064d2c0), the field move-model overrides
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1218 bytes at +0x4.
//
//   +0x00 ~FieldMoveModelSave 0x004565b8  Complete destructor: stores the class vtable, nothing else to destroy.
//   +0x04 ~FieldMoveModelSave 0x004565a8  Deleting destructor: stores the vtable then tail calls `operator delete`.
//   +0x08 GetPayload      0x00456590  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x0045655c  Returns the payload size (0x1218).
//   +0x10 Reset      0x00456580  Clears the 0x1218-byte payload.
//   +0x14 CopyPayload      0x00456598  Copies 0x1218 payload bytes in from the caller.

namespace Savedata
{
    class FieldMoveModelSave
    {
    public:
        enum { kPayloadSize = 0x1218 };

        virtual ~FieldMoveModelSave();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual int GetPayloadSize();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H
