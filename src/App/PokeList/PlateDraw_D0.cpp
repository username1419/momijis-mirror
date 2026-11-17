// App::PokeList::PlateDraw::~PlateDraw @ 0x002ecf1c (retail span
// 0x002ecf1c..0x002ecfa0, 132 bytes, plus the 4-byte vptr literal at
// 0x002ecf9c).
//
// Deleting destructor, vtable slot 0x4. It republishes the class vptr and then
// releases the four owned helpers in field order: operator delete on the
// pointers at +0x18 and +0x14, and the deleting destructor (that object's
// vtable slot +0x4) of pokeIconAnim at +0x10 and of the word at +0xc, clearing
// each field as it goes, before tail-branching to operator delete with `this`.
//
// Image symbol: _ZN3App8PokeList9PlateDrawD0Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x0064665c
// (the address point of the table at 0x00646654) at +0x0.
//
// C++ equivalent:
//   PlateDraw::~PlateDraw()             // deleting variant, slot 0x4
//   {
//       vptr = 0x0064665c;              // +0x00
//       operator delete(m_unk18);       // +0x18, u32* in PlateDraw.h
//       operator delete(m_unk14);       // +0x14, u32* in PlateDraw.h
//       delete pokeIconAnim;            // +0x10, through its vtable slot +0x4
//       // +0x0c is typed u32 in PlateDraw.h but retail destroys it as an object
//       // through the same slot +0x4.
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3App8PokeList9PlateDrawD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x18]
    ldr r1, =0x0064665c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_2ecf44
    bl _ZdlPv
    str r5, [r4, #0x18]
L_2ecf44
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L_2ecf58
    bl _ZdlPv
    str r5, [r4, #0x14]
L_2ecf58
    ldr r0, [r4, #0x10]
    cmp r0, #0
    beq L_2ecf74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0x10]
L_2ecf74
    ldr r0, [r4, #0xc]
    cmp r0, #0
    beq L_2ecf90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0xc]
L_2ecf90
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
