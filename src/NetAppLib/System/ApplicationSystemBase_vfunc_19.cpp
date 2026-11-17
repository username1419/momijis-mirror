// NetAppLib::System::ApplicationSystemBase::vfunc_19 @ 0x0047b414 (retail span
// 0x0047b414..0x0047b418, 4 bytes).
// The +0x4c slot is empty in the base: PostUpdate only does work in the
// applications that override it.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_19Ev
//
// include/NetAppLib/System/ApplicationSystemBase.h names this slot PostUpdate,
// whose mangling is not the pinned vfunc_19 symbol, so the class is restated here
// with the slot under its image name and an earlier virtual that keeps the
// definition off the key-function slot.
#include <nn/types.h>

namespace NetAppLib
{
namespace System
{
    class ApplicationSystemBase
    {
    public:
        virtual ~ApplicationSystemBase(); // +0x00
        virtual void Build();             // +0x08
        virtual void vfunc_19();          // +0x4c
    };

    void ApplicationSystemBase::vfunc_19() {}
} // namespace System
} // namespace NetAppLib
