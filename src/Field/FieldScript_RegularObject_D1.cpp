// vtable slot 0x0: stores the class vptr 0x00649c28, walks and deletes every
// node of the intrusive list at +0xb0 (unlinking, clearing and freeing each, then
// the list head), then tail-calls ScriptObject's complete destructor (0x00382cf0).
// C++ equivalent: RegularObject::~RegularObject() { while (!list.empty()) delete list.pop();
//   delete list.head; }

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript13RegularObjectD1Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN5Field11FieldScript12ScriptObjectD1Ev
    push {r4, r5, r6, r7, r8, lr}
    add r5, r0, #176
    mov r4, r5
    ldr r1, [pc, #120]
    mov r7, #0
    str r1, [r0]
    ldr r0, [r0, #176]
    ldr r0, [r0, #4]
L_0038341c
    ldr r1, [r4]
    cmp r0, r1
    beq L_00383464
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
    b L_0038341c
L_00383464
    str r7, [r4, #4]
    ldr r0, [r5]
    cmp r0, #0
    beq L_0038347c
    bl _ZdlPv
    str r7, [r5]
L_0038347c
    sub r0, r5, #176
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN5Field11FieldScript12ScriptObjectD1Ev
    DCD 0x00649c28
}
}
