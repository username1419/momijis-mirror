// Savedata::CTRSaveLoadControl::StartCommitRequest @ 0x0045596c (retail span
// 0x0045596c..0x0045598c, 32 bytes).
//
// Primary vtable slot +0x38: enqueues control request (15, 6) carrying the
// caller's two data words and reports success. It is the same enqueue the
// +0x14, +0x20 and +0x28 slots send, with sub-kind 6.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl18StartCommitRequestEjj
//
// The stub record pinned this slot with an empty parameter list although retail
// reads r1 and r2 as the request's data words; the pin, the header and the
// definition now carry the two-word signature retail implements.

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x004556d8: Savedata::CTRSaveLoadControlThread::StartSave. Its declaration
// types r1/r2 as the heap and backup file, but this slot passes the request's
// two data words, so the entry point is called with retail's word arguments.
extern "C" void func_004556d8(Savedata::CTRSaveLoadControl* pControl, u32 nKind, u32 nSubKind, u32 nArg0, u32 nArg1);

namespace Savedata
{
bool CTRSaveLoadControl::StartCommitRequest(u32 nArg0, u32 nArg1)
{
    func_004556d8(this, 15, 6, nArg0, nArg1);
    return true;
}
} // namespace Savedata
