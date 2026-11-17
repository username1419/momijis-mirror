// Savedata::FinderStudioSave::~FinderStudioSave @ 0x004537f0 (52-byte retail
// span, 0x004537f0..0x00453824).
//
// Deleting destructor: stores the class vtable (0x0064d200, the +0x08 slot of the
// vtable group), destroys the three 16-byte elements at +0x08 through the element
// destructor at 0x003f8a78, then releases the object with operator delete.
//
// Image symbol: _ZN8Savedata16FinderStudioSaveD0Ev
//
// Lane: asm. The vptr is a fixed literal, C++ always references `_ZTV<Class>`, and
// deleting a `this` that is typed as a class with a virtual destructor reaches
// the D1 group as well.
//
// C++ equivalent: the destructor stores the vtable word, then
// DressUpParamSaveData's inline array teardown runs, then `delete this`.
extern "C"
{
__asm void _ZN8Savedata16FinderStudioSaveD0Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdlPv
    ldr r1, [pc, #36]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #8
    ldr r1, [pc, #24]
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d200
    DCD 0x003f8a78
}
}
