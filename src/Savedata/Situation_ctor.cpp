// Savedata::Situation::Situation @ 0x0045c094 (104-byte retail span,
// 0x0045c094..0x0045c0fc).
// Initialises the situation payload: clears the 0x7c-byte block, marks the
// trailing entry ids invalid, then stores the default Field::Location into each
// of the three 0x24-byte records.
//
// Image symbol: _ZN8Savedata9SituationC1Ev
#include <string.h>

#include <Field/Location.h>
#include <Savedata/Situation.h>

extern "C"
{
    // 0x004baf94 stores a Location into one situation record.
    void func_004baf94(const Field::Location* pLocation, void* pRecord);
}

namespace Savedata
{
Situation::Situation()
{
    u8* pPayload = m_payload04;
    memset((u32*)pPayload, 0, kPayloadSize);
    *(u16*)(pPayload + 0x74) = 0xffff;

    Field::Location location;
    func_004baf94(&location, pPayload);
    func_004baf94(&location, pPayload + 0x48);
    func_004baf94(&location, pPayload + 0x24);
}
} // namespace Savedata
