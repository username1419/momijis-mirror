#ifndef MOMIJIS_SYSTEM_NOTIFICATIONMANAGER_H
#define MOMIJIS_SYSTEM_NOTIFICATIONMANAGER_H

#include <nn/os/os.h>
#include <nn/types.h>

// System::NotificationManager: the process-wide srv notification registry the
// game fills before it subscribes on srv: (see System::SubscribeGameNotification).
// The single instance lives at 0x006b5d20 (BSS, beyond the loaded image).
namespace System
{
class NotificationManager
{
public:
    // One registered handler: a 12-byte record whose embedded link node sits at
    // +0x4 and whose notification id sits at +0xC.
    struct Handler
    {
        void* pUnk0;    // 0x0
        Handler* pNext; // 0x4
        Handler* pPrev; // 0x8
        u32 id;         // 0xc
    };

    // Appends the handler to the circular list; returns 0.
    static u32 AddHandler(Handler* pHandler, u32 id); // 0x00105034

    // 0x0..0x17 unknown; the list head is at 0x18 and the lock at 0x1c.
    u8 m_unk00[0x18];
    Handler* pHead;          // 0x18
    nn::os::CriticalSection lock; // 0x1c
};
// 0x00168a64: registers the game's notification handler for srv notification
// 0x209, subscribes on srv: and waits for the acknowledgement.
void SubscribeGameNotification();

} // namespace System

#endif // MOMIJIS_SYSTEM_NOTIFICATIONMANAGER_H
