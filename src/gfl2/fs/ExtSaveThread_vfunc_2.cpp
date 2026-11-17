// gfl2::fs::ExtSaveThread::vfunc_2 @ 0x003463d4 (retail span
// 0x003463d4..0x003463f0, 28 bytes).
// Tears the worker down: releases the job queue / core at +0x4, then tail-calls
// the thread kill on the object at +0x8.
//
// Image symbol: _ZN4gfl22fs13ExtSaveThread7vfunc_2Ev
#include <gfl2/fs/ExtSaveThread.h>

extern "C" void func_003454d8(void* pQueue);      // releases the queue/core object
extern "C" void func_00367acc(::Thread* pThread); // Thread::Kill

void gfl2::fs::ExtSaveThread::vfunc_2()
{
    // The header keeps +0x4 as a byte placeholder; the slot passes the word as
    // the queue pointer.
    func_003454d8(*(void**)&this->m_unk4[0]);
    func_00367acc(this->thread);
}
