// app::tool::IconObject::~IconObject @ 0x002efad0 (retail span
// 0x002efad0..0x002efb20, 80 bytes, plus the 4-byte vptr literal 0x00646764 at
// 0x002efb1c).
//
// Complete-object destructor of the tool icon object: installs its vtable,
// releases the owned object at +0x1c through vtable slot 0x04 and clears the
// word, frees the two heap blocks at +0x24 and +0x20, and returns the object
// address.
//
// Image symbol: _ZN3app4tool10IconObjectD1Ev
//
// Lane: asm. Destructor that stores the fixed vptr literal 0x00646764; there is
// no app::tool::IconObject header in include/, so no declaration exists to define
// against.
//
// C++ equivalent:
//   app::tool::IconObject::~IconObject()
//   {
//       if (dwUnk1c != NULL)                   // +0x1c owned object
//       {
//           dwUnk1c->vfunc_1();                // vtable slot 0x04
//           dwUnk1c = NULL;
//       }
//       DeleteHeap(dwUnk24);                   // +0x24, func_003608b8
//       DeleteHeap(dwUnk20);                   // +0x20
//   }
extern "C"
{
__asm void _ZN3app4tool10IconObjectD1Ev()
{
    IMPORT func_003608b8        // DeleteHeap
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r1, [pc, #56]
    cmp r0, #0
    str r1, [r4]
    beq L_002efb00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]
L_002efb00
    ldr r0, [r4, #36]
    bl func_003608b8
    ldr r0, [r4, #32]
    nop
    bl func_003608b8
    mov r0, r4
    pop {r4, pc}
    DCD 0x00646764
}
}
