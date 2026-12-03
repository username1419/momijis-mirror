// gfl2::base::SingletonAccessor<System::SystemEventManager>::GetInstance
// @ 0x0035fd50 (16-byte retail span, 0x0035fd50..0x0035fd60: the 12-byte body
// that loads the slot, dereferences it and returns, plus the slot pointer).
// Returns the SystemEventManager instance published by the Singleton base
// constructor.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <System/SystemEventManager.h>

namespace gfl2
{
namespace base
{
    template <>
    System::SystemEventManager* SingletonAccessor<System::SystemEventManager>::GetInstance()
    {
        // 0x006a397c is the Singleton<SystemEventManager> slot in the retail data
        // tail; SystemEventManager.h types it (static_variables.h has it untyped).
        return _ZN4gfl24base9SingletonIN6System18SystemEventManagerEE10s_pInstanceE;
    }
} // namespace base
} // namespace gfl2
