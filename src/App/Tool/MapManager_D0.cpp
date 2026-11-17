// App::Tool::MapManager::~MapManager (deleting variant) @ 0x002cf980 (retail span
// 0x002cf980..0x002cf9a0, 32 bytes), vtable slot 1.
// Stores the fixed vtable literal 0x00645840, steps `this` over its vtable word
// with the post-indexed store and passes the object to operator delete.
//
// Image symbol: _ZN3App4Tool10MapManagerD0Ev
//
// Lane: asm-dtor. The vptr store is the fixed literal 0x00645840, which has no
// relocatable `_ZTV App::Tool::MapManager` to reference, and the C++ destructor
// would emit the D1/D0 pair on top; the span is only the vptr store, the
// `mov r0,r0` interworking pad and the delete tail.
//
// C++ shape: `~MapManager() { }  // vptr = 0x00645840, then operator delete(this)`
#include <App/Tool/MapManager.h>

extern "C"
{
__asm void _ZN3App4Tool10MapManagerD0Ev()
{
    IMPORT func_00301810
    ldr r1, =0x00645840
    push {r4, lr}
    str r1, [r0], #36
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #36
    b func_00301810
}
}
