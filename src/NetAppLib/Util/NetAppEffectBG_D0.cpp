// NetAppLib::Util::NetAppEffectBG::~NetAppEffectBG @ 0x004774dc (32-byte retail
// span, 0x004774dc..0x004774fc).
//
// Deleting destructor: republishes the vtable (0x0064e050), destroys the
// embedded app::util::EffectUtil at +0x8, then releases the storage with
// operator delete.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppEffectBGD0Ev
//
// Lane: vptr literal. Retail stores 0x0064e050 with the post-index write-back
// `str r1,[r0],#8` and undoes the write-back with `sub r0,r0,#8` before the
// delete; C++ stores a `_ZTV` reference instead, and because
// include/NetAppLib/Util/NetAppEffectBG.h declares `virtual ~NetAppEffectBG()`
// the definition is the class's key function and places `_ZTV` here, which has
// no scatter region.
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppEffectBGD0Ev()
{
    IMPORT _ZN3app4util10EffectUtilD1Ev
    IMPORT _ZdlPv
    ldr r1, =0x0064e050
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN3app4util10EffectUtilD1Ev
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
}
}
