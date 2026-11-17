// App::PokeList::StaticWork::~StaticWork (deleting variant) @ 0x002e1798 (retail
// span 0x002e1798..0x002e17d8, 64 bytes), vtable slot 0x8.
// Stores the class vtable literal 0x00645f70, releases the owned object at +0x80
// through its second virtual, then passes the object to operator delete.
//
// Image symbol: _ZN3App8PokeList10StaticWorkD0Ev
//
// Lane: asm-dtor. The vptr is a pool literal inside the span (0x00645f70, the
// DCD at +0x3c) with no relocatable `_ZTV App::PokeList::StaticWork` to
// reference; the destructor definition would also add the D1 the image keeps in
// another span.
//
// C++ shape:
//   StaticWork::~StaticWork()
//   {
//       if (m_pUnk80 != NULL) { m_pUnk80->vfunc_1(); m_pUnk80 = NULL; }
//   }
#include <App/PokeList/StaticWork.h>

extern "C"
{
__asm void _ZN3App8PokeList10StaticWorkD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #52]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #128]
    cmp r0, #0
    beq L_002e17c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #128]
L_002e17c8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645f70
}
}
