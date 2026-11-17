// Savedata::CTRSaveLoadControl::vfunc_14 @ 0x0045596c (retail span
// 0x0045596c..0x0045598c, 32 bytes).
// Primary vtable slot +0x38: enqueues control request (15, 6) carrying the
// caller's two words and reports success.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_14Ev
//
// The pin has no parameters, but retail reads r1 and r2 and passes them as the
// request's data words, so the body is defined with C linkage and retail's
// argument list; a C++ member definition would mangle ...vfunc_14Ejj.
// func_004556d8 is the request enqueue helper.
//
// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_14(u32 a, u32 b)
//   {
//       Enqueue(this, 0xf, 6, a, b);
//       return true;
//   }

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

extern "C" void func_004556d8(void* pThis, u32 kind, u32 subKind, u32 a, u32 b);

extern "C" u32 _ZN8Savedata18CTRSaveLoadControl8vfunc_14Ev(void* pThis, u32 a, u32 b)
{
    func_004556d8(pThis, 15, 6, a, b);
    return 1;
}
