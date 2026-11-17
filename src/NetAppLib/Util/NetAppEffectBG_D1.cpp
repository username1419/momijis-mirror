// NetAppLib::Util::NetAppEffectBG::~NetAppEffectBG @ 0x004774fc (28-byte retail
// span, 0x004774fc..0x00477518).
//
// Complete-object destructor: republishes the vtable (0x0064e050) and destroys
// the embedded app::util::EffectUtil at +0x8.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppEffectBGD1Ev
//
// Lane: vptr literal. Retail stores 0x0064e050 with the post-index write-back
// `str r1,[r0],#8` and undoes it with `sub r0,r0,#8`; C++ stores a `_ZTV`
// reference instead, and include/NetAppLib/Util/NetAppEffectBG.h declares
// `virtual ~NetAppEffectBG()`, so the definition is the class's key function and
// places `_ZTV` here, which has no scatter region. The sibling deleting
// destructor at 0x004774dc makes the same two steps plus the delete.
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppEffectBGD1Ev()
{
    IMPORT _ZN3app4util10EffectUtilD1Ev
    ldr r1, =0x0064e050
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN3app4util10EffectUtilD1Ev
    sub r0, r0, #8
    pop {r4, pc}
}
}
