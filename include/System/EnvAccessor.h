#ifndef MOMIJIS_SYSTEM_ENVACCESSOR_H
#define MOMIJIS_SYSTEM_ENVACCESSOR_H

#include <nn/types.h>

// System::EnvAccessor (typeinfo 0x00627238, vtable 0x0064b910, no base class).
// Thin wrapper whose single member (a gfl2::animation::DrawEnvAnimationController
// at +0x08) is constructed/destroyed through the out-of-line sub-object
// destructor func_00374d2c; the destructor subtracts the 8 bytes of the vptr it
// temporarily added, so the wrapper destroys itself returning `this`.
//   +0x00 ~EnvAccessor() complete 0x003f6b00
//   +0x04 ~EnvAccessor() deleting 0x003f6ae0
class DrawEnvNode;

namespace System
{
    class EnvAccessor
    {
    public:
        u32 m_vptr;      // +0x00
        DrawEnvNode * drawEnvNode; // +0x04
        u8 m_controller;  // +0x08 DrawEnvAnimationController

        virtual ~EnvAccessor();  // +0x00 complete, +0x04 deleting
    };
}

#endif // MOMIJIS_SYSTEM_ENVACCESSOR_H
