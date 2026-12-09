#ifndef MOMIJIS_SYSTEM_SYSTEMEVENTMANAGER_H
#define MOMIJIS_SYSTEM_SYSTEMEVENTMANAGER_H

#include <nn/os/os.h>
#include <nn/types.h>
#include <gfl2/base/Singleton.h>
#include <System/SystemEventListener.h>

// System::SystemEventManager (RTTI index 1839, typeinfo 0x00627308, vtable
// 0x0064b978, vptr 0x0064b980), 0x94 bytes, root class over
// gfl2::base::Singleton<System::SystemEventManager>. Destructor only; both
// bodies restore the vptr and clear the lock count at +0x90 to -1, then release
// the singleton pointer at 0x006a397c (asserting when it is still null).
//   +0x00 ~SystemEventManager (complete) 0x003f81b8
//   +0x04 ~SystemEventManager (deleting) 0x003f8164
//
// Layout from the constructor 0x003f80f4 and the dispatcher 0x003f7d6c: +0x04
// four pending-event flags (DispatchPendingEvents 0x003f7d6c walks them byte by
// byte and clears each after notifying the listeners), +0x08 the 0x20-entry
// listener table (RegistSystemEventListener 0x003f7fc4 scans it), +0x88 the
// critical section that guards it.
namespace System
{
class SystemEventManager;
} // namespace System

namespace gfl2
{
namespace base
{
    // 0x006a397c, the Singleton<SystemEventManager> instance pointer (raw data
    // tail; spelled with its image symbol because static_variables.h owns the
    // var_006a397c name with a different type).
    extern "C" System::SystemEventManager* _ZN4gfl24base9SingletonIN6System18SystemEventManagerEE10s_pInstanceE;

    template <>
    struct SingletonSlot<System::SystemEventManager>
    {
        static System::SystemEventManager** Get()
        {
            return &_ZN4gfl24base9SingletonIN6System18SystemEventManagerEE10s_pInstanceE;
        }
    };
} // namespace base
} // namespace gfl2

namespace System
{
class SystemEventManager : public gfl2::base::Singleton<SystemEventManager>
{
public:
    SystemEventManager();          // 0x003f80f4
    virtual ~SystemEventManager(); // +0x00 complete, +0x04 deleting

    void RegistSystemEventListener(SystemEventListener* pListener); // 0x003f7fc4
    void RemoveSystemEventListener(SystemEventListener* pListener); // 0x003f803c
    void DispatchPendingEvents();                                   // 0x003f7d6c

private:
    u8 m_eventPending[0x04];                   // 0x04  one pending flag per event kind
    SystemEventListener* m_listeners[0x20];    // 0x08
    nn::os::CriticalSection m_criticalSection; // 0x88
};

typedef char __size_check_SystemEventManager[(sizeof(SystemEventManager) == 0x94) ? 1 : -1];
} // namespace System

#endif // MOMIJIS_SYSTEM_SYSTEMEVENTMANAGER_H
