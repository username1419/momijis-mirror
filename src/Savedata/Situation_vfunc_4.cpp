// Savedata::Situation::vfunc_4 @ 0x0045bfc0 (84-byte retail span,
// 0x0045bfc0..0x0045c014).
//
// Save interface slot +0x10: resets the situation block. It clears the 0x7c-byte
// payload, marks the trailing entry ids invalid, then stores the default
// Field::Location into each of the three 0x24-byte records, so the block never
// reads half-reset. The constructor at 0x0045c094 repeats this body after
// storing its vptr.
//
// Image symbol: _ZN8Savedata9Situation7vfunc_4Ev
#include <string.h>

#include <Field/Location.h>
#include <Savedata/Situation.h>

// The two image helpers have no mangled symbol of their own. 0x003a8394 is
// Field::Location's constructor; 0x004baf94 stores a Location into one situation
// record, moving Location's u32 at +0x20 to record +0x4 and its float block to
// record +0x8.
extern "C" void func_003a8394(Field::Location* pLocation);
extern "C" void func_004baf94(const Field::Location* pLocation, void* pRecord);

namespace Savedata
{
void Situation::vfunc_4()
{
    u8* pPayload = m_payload04;

    // The clear spans the whole payload, which retail zeroes as a word block
    // (__aeabi_memclr4), so the byte view is handed to memset as words.
    memset((u32*)pPayload, 0, kPayloadSize);

    // The entry ids at object +0x78 (payload +0x74) are one halfword; the
    // payload is a serialised blob (vfunc_2 hands out its address, vfunc_5
    // memcpy's it whole), so the store goes through its byte view.
    *(u16*)(pPayload + 0x74) = 0xffff;

    Field::Location location;
    func_003a8394(&location);                  // Location::Location
    func_004baf94(&location, pPayload);        // record at +0x04
    func_004baf94(&location, pPayload + 0x48); // record at +0x4c
    func_004baf94(&location, pPayload + 0x24); // record at +0x28
}
} // namespace Savedata
