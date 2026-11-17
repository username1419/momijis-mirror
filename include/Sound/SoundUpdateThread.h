#ifndef MOMIJIS_SOUND_SOUNDUPDATETHREAD_H
#define MOMIJIS_SOUND_SOUNDUPDATETHREAD_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
}

// Sound::SoundUpdateThread (typeinfo 0x00626b14, vtable 0x0064abb8) :
// gfl2::thread::ThreadInterface (typeinfo 0x0062646c). The thread that pumps the
// sound system: it owns a gfl2::thread::Thread at +0x4 and the wake-up
// gfl2::thread::Event at +0x8.
//   +0x00 ~SoundUpdateThread (complete) 0x003bcd14  kills the thread (vptr 0x0064abc0)
//   +0x04 ~SoundUpdateThread (deleting) 0x003bcca0
//   +0x08 vfunc_2                      0x003bdf7c  watch callback: waits on the
//                                                  event, then updates the SE/BGM
//                                                  managers under the sound
//                                                  critical section
namespace Sound
{
    class SoundUpdateThread  // : public gfl2::thread::ThreadInterface
    {
    public:
        // 0x003bcc1c: create the wake-up event and the worker thread.
        SoundUpdateThread(gfl2::heap::CtrHeapBase* pHeap);

        virtual ~SoundUpdateThread();  // +0x0 complete, +0x4 deleting
        virtual void vfunc_2();        // +0x8

    private:
        void* m_pThread;        // 0x4, gfl2::thread::Thread*
        void* m_pEvent;         // 0x8, gfl2::thread::Event*
    };
}

#endif // MOMIJIS_SOUND_SOUNDUPDATETHREAD_H
