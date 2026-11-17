// App::Tool::MapManager::~MapManager @ 0x002cf9a0 (28-byte retail span,
// 0x002cf9a0..0x002cf9bc).
//
// Complete-object destructor of the tool's map manager. The class holds no
// resource of its own, so the body only publishes the vtable pointer and
// returns.
//
// Image symbol: _ZN3App4Tool10MapManagerD1Ev
//
// C++ equivalent: virtual ~MapManager() {}
//
// Lane: vptr literal 0x00645840 instead of _ZTVN3App4Tool10MapManagerE, stored
// with the post-index write-back `str r1,[r0],#36` and undone by
// `sub r0,r0,#36`, with a `mov r0,r0` interworking pad word between the pair.
// include/App/Tool/MapManager.h declares `virtual ~MapManager()`, so a C++
// definition here is the class's key function and places _ZTV, which has no
// scatter region.
#include <App/Tool/MapManager.h>

extern "C"
{
__asm void _ZN3App4Tool10MapManagerD1Ev()
{
    ldr r1, =0x00645840
    push {r4, lr}
    str r1, [r0], #36
    mov r0, r0
    sub r0, r0, #36
    pop {r4, pc}
}
}
