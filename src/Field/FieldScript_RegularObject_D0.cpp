// Field::FieldScript::RegularObject::~RegularObject (deleting) @ 0x00383364
// (152-byte retail span, 0x00383364..0x003833fc).
//
// Deleting destructor of a regular script object: it republishes the vtable
// pointer, unlinks and frees every node of the intrusive list at +0xb0, frees
// the list head block, runs the ScriptObject base destructor (0x00382cf0) and
// tail-branches into operator delete.
//
// Image symbol: _ZN5Field11FieldScript13RegularObjectD0Ev
//
// Lane: vptr literal 0x00649c28 from the raw data tail where C++ emits
// _ZTVN5Field11FieldScript13RegularObjectE; the list base is reached with the
// post-index write-back `str r0,[r5],#176` and recovered by `sub r0,r5,#176`,
// and the unlink loop walks the raw node layout (next at +0x4, active byte at
// +0xc) on pointers no header types. The header declares
// `virtual ~RegularObject()`, so a C++ definition is the key function and also
// places D1 0x003833fc and _ZTV in this TU.

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript13RegularObjectD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN5Field11FieldScript12ScriptObjectD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, #0
    ldr r0, [pc, #128]
    str r0, [r5], #176
    mov r4, r5
    ldr r0, [r5]
    ldr r0, [r0, #4]
L_00383384
    ldr r1, [r4]
    cmp r0, r1
    beq L_003833cc
    moveq r0, r1
    cmp r0, #0
    ldm r0, {r1, r6}
    str r6, [r1, #4]
    ldm r0, {r1, r2}
    str r1, [r2]
    strb r7, [r0, #12]
    str r7, [r0]
    str r7, [r0, #4]
    blne _ZdlPv
    ldr r1, [r4, #4]
    mov r0, r6
    sub r2, r1, #1
    str r2, [r4, #4]
    b L_00383384
L_003833cc
    str r7, [r4, #4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_003833e4
    bl _ZdlPv
    str r7, [r5]
L_003833e4
    sub r0, r5, #176
    bl _ZN5Field11FieldScript12ScriptObjectD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
    DCD 0x00649c28
}
}
