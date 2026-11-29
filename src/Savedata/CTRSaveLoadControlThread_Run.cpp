// Savedata::CTRSaveLoadControlThread::Run @ 0x00456b9c (retail span
// 0x00456b9c..0x00456bc0, 36 bytes).
//
// Vtable slot +0x08, the entry gfl2::thread::Thread calls on the interface
// StartSave hands it: the request controller, the heap it was created on and the
// request kind go to the worker body, and the thread that ran it is then killed.
//
// Image symbol: _ZN8Savedata24CTRSaveLoadControlThread3RunEv
//
// The request kinds the worker body drives are described in
// notes/savedata_pipeline.md; StartSave (0x004556d8) is the only writer of the
// three arguments this slot passes on.

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControlThread.h>

// 0x00105754: the worker body. It dispatches on the request kind byte at +0x15
// of the controller, so retail passes the controller, the heap and the kind.
// Unported, hence the raw stub name.
extern "C" void func_00105754(Savedata::CTRSaveLoadControl* pRequest, gfl2::heap::CtrHeapBase* pHeap, u32 nKind);

// 0x00367acc: gfl2::thread::Thread::Kill, which forwards to slot +0x2c of the
// adapter the thread owns. Thread.h declares the constructor and Start only, and
// the image carries no symbol record for Kill, so the call uses its stub name.
extern "C" void func_00367acc(gfl2::thread::Thread* pThread);

namespace Savedata
{
void CTRSaveLoadControlThread::Run()
{
    func_00105754(m_pRequest04, m_pHeap0c, m_dwKind08);
    func_00367acc(m_pThread10);
}
} // namespace Savedata
