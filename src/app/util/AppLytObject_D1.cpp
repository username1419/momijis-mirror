// app::util::AppLytObject::~AppLytObject, complete-object variant @ 0x0030dfe0
// (36-byte retail span, 0x0030dfe0..0x0030e004).
// Resets the vptr and then calls func_0030de8c with the object; the deleting
// variant at 0x0030dfbc makes the same two steps and then frees the object.
//
// Image symbol: _ZN3app4util12AppLytObjectD1Ev
//
// Lane: asm. Retail stores the vptr literal 0x00646fac, loaded pc-relative from a
// pool word four bytes past the return, where a C++ destructor stores a reference
// to _ZTVN3app4util12AppLytObjectE (whose retail bytes sit in the raw data tail,
// no scatter region). No header in include/ declares the class either, so a C++
// definition would need it re-declared here with this destructor as its first
// virtual, which makes the definition the key function.
extern "C"
{
__asm void _ZN3app4util12AppLytObjectD1Ev()
{
    IMPORT func_0030de8c
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_0030de8c
    mov r0, r4
    pop {r4, pc}
    DCD 0x00646fac
}
}
