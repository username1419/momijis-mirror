// Sound::SoundUpdateThread vtable slot 0x8 (vfunc_2): the thread main loop
// body (gfl2::thread::ThreadInterface callback): waits on and clears the
// wake-up event at +0x8, runs the sound update, sleeps 16 ms and then,
// while the "sound system active" flag is set, updates the SE/BGM managers
// inside the sound critical section.
//
// C++ equivalent: void Sound::SoundUpdateThread::vfunc_2()
//                 {
//                     m_pEvent->Wait();
//                     m_pEvent->Clear();
//                     FUN_003bdfa8();
//                     gfl2::thread::ThreadStatic::CurrentSleep(16);
//                 }
// FUN_003bdfa8 (its own csv row since the 0x003bdfa8 split):
//   if (!g_soundActive) return;
//   nn::os::CriticalSection::Enter(&g_soundCriticalSection);
//   FUN_003b8c94(); FUN_003b9e24(); FUN_003bb284(); FUN_003bb36c();
//   nn::os::CriticalSection::Leave(&g_soundCriticalSection);
//
// Retail span 0x003bdf7c..0x003bdfa8 (44 bytes).
#include <Sound/SoundUpdateThread.h>

extern "C"
{
__asm void _ZN5Sound17SoundUpdateThread7vfunc_2Ev()
{
    IMPORT _ZN4gfl26thread5Event4WaitEv          // gfl2::thread::Event::Wait
    IMPORT _ZN4gfl26thread5Event5ClearEv          // gfl2::thread::Event::Clear
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi          // gfl2::thread::ThreadStatic::CurrentSleep
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_003bb36c
    IMPORT func_003bdfa8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl _ZN4gfl26thread5Event4WaitEv
    ldr r0, [r4, #8]
    bl _ZN4gfl26thread5Event5ClearEv
    bl func_003bdfa8
    mov r0, #16
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    pop {r4, lr}
    mov r0, r0
}
}
