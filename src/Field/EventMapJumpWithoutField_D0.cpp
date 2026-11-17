// Field::EventMapJumpWithoutField::~EventMapJumpWithoutField (deleting)
// @ 0x003a23b4 (36-byte retail span, 0x003a23b4..0x003a23d8).
//
// Deleting destructor of the field map-jump event: it publishes the vtable
// pointer and tail-branches into operator delete. The complete destructor
// follows at 0x003a23d8, clears the pointer at +0x50 and calls the
// GameSys::GameEvent base destructor.
//
// Image symbol: _ZN5Field24EventMapJumpWithoutFieldD0Ev
//
// Lane: vptr literal 0x0064a0b8 instead of
// _ZTVN5Field24EventMapJumpWithoutFieldE. The store is the post-index
// write-back `str r1,[r0],#80` rewound with `sub r0,r0,#80`, with a `mov r0, r0`
// interworking pad word on each side. The header declares
// `virtual ~EventMapJumpWithoutField()`, so a C++ definition is the key function
// and places _ZTV here (no scatter region).

#include <Field/EventMapJumpWithoutField.h>

extern "C"
{
__asm void _ZN5Field24EventMapJumpWithoutFieldD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #80
    mov r0, r0
    sub	r0, r0, #80
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a0b8
}
}
