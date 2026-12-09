#ifndef MOMIJIS_SYSTEM_SYSTEMEVENTLISTENER_H
#define MOMIJIS_SYSTEM_SYSTEMEVENTLISTENER_H

#include <nn/types.h>

// System::SystemEventListener: the interface System::SystemEventManager
// dispatches pending events to (DispatchPendingEvents 0x003f7d6c). Its vtable
// carries six slots; the manager calls slot +0x14 (the sixth) with the pending
// event kind. The interface is unnamed in the image, so the slots keep vfunc_N
// names (the same convention as NetLib::Validation::PokemonValidation and the
// PGLConnector listener sub-object, both of which implement this interface).
namespace System
{
class SystemEventListener
{
public:
    virtual void vfunc_0();         // +0x00
    virtual void vfunc_1();         // +0x04
    virtual void vfunc_2();         // +0x08
    virtual void vfunc_3();         // +0x0c
    virtual void vfunc_4();         // +0x10
    virtual void vfunc_5(u8 event); // +0x14  per-frame event notify
};
} // namespace System

#endif // MOMIJIS_SYSTEM_SYSTEMEVENTLISTENER_H
