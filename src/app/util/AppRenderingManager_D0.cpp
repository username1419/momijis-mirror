// app::util::AppRenderingManager::~AppRenderingManager @ 0x00313600 (retail
// span 0x00313600..0x00313610, 16 bytes, no literal pool).
//
// Deleting destructor, vtable slot 0x04. The class is a bare vptr
// (AppRenderingManager.h: 0x4 bytes), so this only calls the complete-object
// destructor at 0x00313610 and tail-branches to operator delete.
//
// Image symbol: _ZN3app4util19AppRenderingManagerD0Ev
//
// Lane: asm. It is a destructor, and no source form produces the four-instruction
// delete path: push, call the complete-object destructor it does not own, pop and
// tail-branch to operator delete.
//
// C++ equivalent:
//   AppRenderingManager::~AppRenderingManager()    // deleting, slot 0x04
//   {
//       this->~AppRenderingManager();              // complete object, 0x00313610
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4util19AppRenderingManagerD0Ev()
{
    IMPORT _ZN3app4util19AppRenderingManagerD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4util19AppRenderingManagerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
