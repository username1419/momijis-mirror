#ifndef MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H
#define MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H

#include <nn/types.h>

// Savedata::FieldMoveModelSave (typeinfo 0x00627be4, vtable 0x0064d2c0), the field move-model overrides
// a Savedata::SaveDataInterface implementation.
// The object is 0x121c bytes: the vptr at +0x0 and the 0x1218-byte payload at
// +0x4. AppInit1_ctor (0x00405abc) clears the whole object with the
// MEMCLR_SIZE (0x121c) literal at 0x00405ec0.
// The payload is a 0x90-byte header followed by the 0x21-element array at
// +0x90. AppInit1_ctor (0x00405abc) and SaveData::SaveData (0x0045a2a4, for
// its embedded copy) both write the three 0.0f floats in the header, then
// vector-construct the array through the element constructor 0x00456568,
// which writes the same three floats at the entry's +0x08..+0x10.
//
//   +0x00 ~FieldMoveModelSave 0x004565b8  Complete destructor: stores the class vtable, nothing else to destroy.
//   +0x04 ~FieldMoveModelSave 0x004565a8  Deleting destructor: stores the vtable then tail calls `operator delete`.
//   +0x08 GetPayload      0x00456590  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x0045655c  Returns the payload size (0x1218).
//   +0x10 Reset      0x00456580  Clears the 0x1218-byte payload.
//   +0x14 CopyPayload      0x00456598  Copies 0x1218 payload bytes in from the caller.

namespace Savedata
{
// One 0x88-byte entry of the array at payload +0x90. The element constructor
// (0x00456568) only writes the three zero floats at +0x08..+0x10; the rest
// stays as the enclosing clear left it.
struct FieldMoveModelSaveEntry
{
    u8 m_unk00[0x8];  // +0x00
    f32 m_unk08;      // +0x08
    f32 m_unk0c;      // +0x0c
    f32 m_unk10;      // +0x10
    u8 m_unk14[0x74]; // +0x14
};

typedef char __size_check_FieldMoveModelSaveEntry[(sizeof(FieldMoveModelSaveEntry) == 0x88) ? 1 : -1];

// The 0x1218-byte payload. 0x00405abc clears it, writes the three header
// floats, then vector-constructs aEntries90 with 0x00456568 (33 x 0x88).
struct FieldMoveModelSavePayload
{
    u8 m_unk00[0x8];                        // +0x00
    f32 m_unk08;                            // +0x08
    f32 m_unk0c;                            // +0x0c
    f32 m_unk10;                            // +0x10
    u8 m_unk14[0x7c];                       // +0x14
    FieldMoveModelSaveEntry aEntries90[33]; // +0x90
};

typedef char __size_check_FieldMoveModelSavePayload[(sizeof(FieldMoveModelSavePayload) == 0x1218) ? 1 : -1];

class FieldMoveModelSave
{
public:
    enum
    {
        kPayloadSize = 0x1218
    };

    virtual ~FieldMoveModelSave();        // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();           // +0x08
    virtual int GetPayloadSize();         // +0x0c
    virtual void Reset(void* pHeap);      // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    union
    {
        u8 m_payload04[kPayloadSize];      // +0x04
        FieldMoveModelSavePayload payload; // +0x04
    };
};

typedef char __size_check_FieldMoveModelSave[(sizeof(FieldMoveModelSave) == 0x121c) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_FIELD_MOVE_MODEL_SAVE_H
