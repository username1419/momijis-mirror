// App::PokeList::PokeListWazaSodateyaFrame deleting destructor (vtable slot 1).
// Retail walks no members and does not even call the base destructor: it just
// frees the object.
//
// C++ equivalent: void ~PokeListWazaSodateyaFrame() { operator delete(this); }
//
// Retail span 0x002ec360..0x002ec370 (16 bytes).
extern "C"
{
__asm void _ZN3App8PokeList25PokeListWazaSodateyaFrameD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
