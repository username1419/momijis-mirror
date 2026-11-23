// Savedata::JoinFestaDataSave::vfunc_4 @ 0x00454fe8 (464-byte retail span,
// 0x00454fe8..0x004551b8; the compiled section is zero-padded to fit).
// Save interface slot +0x10, the Festival Plaza reset: it clears the 0x3998-byte
// payload, stamps the rank, stores the system clock's date parameters into the
// payload, clears the ten join records and the six status words, seeds the record
// ids from the default table, publishes a public random number, then builds the
// message data, copies the three summary strings out of it and releases it. Runs
// before anything reads the block, so the clear and the stamp come first.
//
// Image symbol: _ZN8Savedata17JoinFestaDataSave7vfunc_4EPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The section compiles to 432 of retail's 464 bytes and differs
// in the words the source cannot dictate. Retail keeps a `mov r0, r0` barrier
// plus two `nop`s in front of the GetPublicRand call (0x004550ac..0x004550b7),
// which no source form emits - notes/asm_to_cpp.md lists the `mov r0, r0`
// interworking barrier as unreachable, with GameSys::InitializeGlobalModules as
// the landed precedent - and it fuses the last two zero stores of each join
// record into one `stm` where this body emits two `str`. The zero pad absorbs the
// rest.
//
// One shape is stated rather than reproduced: retail wraps the clock in a
// GameSys::DeviceDate local (the vptr literal 0x0064bb34 at sp+0x20, the
// gfl2::system::Date it drives at +0x08, sp+0x28) and reads nothing of it except
// that Date, so the body constructs the Date directly.
//
// The pinned symbol takes the heap in r1 - retail reads it there and hands it to
// `operator new`, the message constructor and the buffer constructor - so the
// earlier `Ev` pin was the recorded arity bug and now carries the parameter.
#include <string.h>

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/str/MsgData.h>
#include <gfl2/str/StrBuf.h>
#include <gfl2/system/Date.h>

#include <Savedata/JoinFestaDataSave.h>
#include <print/MessageArcId.h>

#include <operators.h>

// Callees the image carries as raw labels only: none of them has a C++ symbol.
extern "C" u32 func_003fbfa4();                          // System::GflUse::GetPublicRand
extern "C" void func_00487d8c(u16 rank, void* pEntries); // seeds the ten join records
extern "C" void func_00454d04(void* pSave);              // seeds the seven 0x48-byte slots at +0x318

// gfl2::system::Date::GetParameters: the 0x20-byte block comes back through the
// hidden return pointer in r0 and the Date itself is r1, so the label is
// declared with the block as its return type.
extern "C" gfl2::system::DateParameters func_004b7d50(gfl2::system::Date* pDate);

// gfl2::str::StrBuf's constructor: StrBuf.h declares the class without one, and
// the label returns the object it built in the storage it was handed.
extern "C" gfl2::str::StrBuf* func_0035ccd4(void* pStorage, u32 capacity, void* pHeap);

// gfl2::str::MsgData::GetString and gfl2::str::StrBuf::PutStr: both are declared
// in their headers under names the image does not carry, so the labels stand in.
extern "C" void func_0035e614(gfl2::str::MsgData* pMsg, u32 msgId, gfl2::str::StrBuf* pBuf);
extern "C" void func_004b68fc(gfl2::str::StrBuf* pBuf, u16* pStr, u32 count);

namespace Savedata
{
void JoinFestaDataSave::vfunc_4(gfl2::heap::CtrHeapBase* pHeap)
{
    memset(m_payload08, 0, kPayloadSize);
    payload.rank53a = 1;

    // ---- system clock: the date parameters the block carries ----
    gfl2::system::Date date;
    gfl2::system::Date::GetNow(&date);
    payload.aDateParams2f0 = func_004b7d50(&date);

    // ---- join records and status words ----
    // Retail's counter is a byte (it truncates with `and r1, r1, #0xff`), so the
    // loop tests the incremented counter at the bottom, as retail's does.
    u8 i = 0;
    do
    {
        payload.aEntries200[i].bUnk00 = 0;
        payload.aEntries200[i].dwUnk08 = 0;
        payload.aEntries200[i].dwUnk10 = 0;
        payload.aEntries200[i].dwUnk14 = 0;
        i++;
    } while (i < 10);
    for (u32 j = 0; j < 6; j++)
    {
        payload.aZero30b8[j] = 0;
    }

    func_00487d8c(payload.rank53a, payload.aEntries200);
    payload.dwRandom18 = func_003fbfa4();
    func_00454d04(this);

    // ---- message data: the three summary strings ----
    gfl2::str::MsgData* pMsg =
        new (pHeap) gfl2::str::MsgData(print::GetMessageArcId(10), 0x33, pHeap, gfl2::str::MsgData::LOAD_TYPE_0);

    // 0x10 bytes of gfl2::str::StrBuf storage, built through its label.
    u32 aStrBufStorage[4];
    gfl2::str::StrBuf* pBuf = func_0035ccd4(aStrBufStorage, 0x100, pHeap);

    func_0035e614(pMsg, 0, pBuf);
    func_004b68fc(pBuf, payload.aWideSummary510, 21);
    func_0035e614(pMsg, 1, pBuf);
    func_004b68fc(pBuf, payload.aWideSummary3084, 13);
    func_0035e614(pMsg, 2, pBuf);
    func_004b68fc(pBuf, payload.aWideSummary309e, 13);

    delete pMsg;
    pBuf->gfl2::str::StrBuf::~StrBuf();
}
} // namespace Savedata
