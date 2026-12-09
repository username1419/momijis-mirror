// System::SystemEventManager::DispatchPendingEvents @ 0x003f7d6c (120-byte
// retail span, 0x003f7d6c..0x003f7de4).
// Run once per application frame from Main::CommonApplication::Update. Under the
// manager's critical section it walks the four pending-event flags at +0x04; for
// each set flag it notifies every registered listener through vtable slot +0x14
// with the flag's index as the event kind, then clears the flag. The listeners
// table at +0x08 is 0x20 entries.
//
// Image symbol: _ZN6System18SystemEventManager21DispatchPendingEventsEv (the
// image carries no name for this function; the class spelling follows the
// SystemEventManager header).
//
// Lane: semantic. The body reproduces retail instruction for instruction except
// for the critical-section address setup: retail computes it into r0 as the
// Enter argument and then copies it to the callee-saved r8 (`add r0,r0,#0x88;
// mov r8,r0`), while armcc keeps the live lock pointer straight in r8
// (`add r8,r0,#0x88; mov r0,r8`). The two words are register-renaming ties of
// the same address expression; no source shape (pointer, reference, direct
// member call) makes armcc pick r0 first. The section still fills the 120-byte
// span exactly, so the lane is semantic only on those two words.
#include <System/SystemEventManager.h>

namespace System
{
void SystemEventManager::DispatchPendingEvents()
{
    nn::os::CriticalSection* const pLock = &m_criticalSection;
    pLock->Enter();
    const u8 cleared = 0;
    for (u32 event = 0; event < 0x04; event++)
    {
        u8 pending = m_eventPending[event];
        if (pending != 0)
        {
            for (u32 index = 0; index < 0x20; index++)
            {
                if (m_listeners[index] != NULL)
                {
                    m_listeners[index]->vfunc_5((u8)event);
                }
            }
            m_eventPending[event] = cleared;
        }
    }
    pLock->Leave();
}
} // namespace System
