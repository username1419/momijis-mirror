// Savedata::CTRSaveLoadControlThread::ReleaseThread @ 0x00456b9c (retail span
// 0x00456b9c..0x00456bc0, 36 bytes).
// Vtable slot +0x08: releases the worker thread's argument triple at +0x4/+0x8/
// +0xc and kills the thread handle at +0x10. It runs when the controller detaches
// the save-load worker.
//
// Image symbol: _ZN8Savedata24CTRSaveLoadControlThread13ReleaseThreadEv
//
// Lane: asm. Three spellings (word array, offset loads, TU-local view struct) all
// reproduce the body from `mov r4, r0` on, but armcc bases the pair load on a
// second register (`add r2, r0, #4` / `ldm r2, {r0, r2}`) where retail bases it on
// r0 itself (`add r0, r0, #4` / `ldm r0, {r0, r2}`), which changes the word at
// +0x4 of the section.
//
// C++ equivalent:
//   void CTRSaveLoadControlThread::ReleaseThread()
//   {
//       ReleaseThreadArgs(m_dw04, m_dw0c, m_dw08);
//       gfl2::thread::Thread::Kill(m_pThread10);
//   }
extern "C"
{
__asm void _ZN8Savedata24CTRSaveLoadControlThread13ReleaseThreadEv()
{
    IMPORT func_00105754
    IMPORT func_00367acc
    push {r4, lr}
    ldr r1, [r0, #12]
    mov r4, r0
    add r0, r0, #4
    ldm r0, {r0, r2}
    bl func_00105754
    ldr r0, [r4, #16]
    pop {r4, lr}
    b func_00367acc
}
}
