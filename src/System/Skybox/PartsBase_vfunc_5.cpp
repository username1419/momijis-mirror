// System::Skybox::PartsBase::vfunc_5 @ 0x003ff2e8 (16-byte retail span,
// 0x003ff2e8..0x003ff2f8).
//
// Vtable slot +0x14, shared by every skybox part: stores the caller's float in
// m_fValue14 and raises the "value changed" flag at +0x11 so the next update
// re-reads it.
//
// Image symbol: _ZN6System6Skybox9PartsBase7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the value
// from s0 (the header declares `vfunc_5(float)`), so a C++ definition would mangle
// to ...Ef and lose the pin.
//
// C++ equivalent:
//   void PartsBase::vfunc_5(f32 value)
//   {
//       m_fValue14 = value;
//       m_bDirty11 = true;
//   }
#include <System/Skybox/PartsBase.h>

extern "C"
{
__asm void _ZN6System6Skybox9PartsBase7vfunc_5Ev()
{
    vstr s0, [r0, #20]
    mov r1, #1
    strb r1, [r0, #17]
    bx lr
}
}
