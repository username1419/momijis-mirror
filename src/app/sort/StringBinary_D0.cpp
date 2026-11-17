// app::sort::StringBinary::~StringBinary (deleting) @ 0x002ef4d8 (retail span
// 0x002ef4d8..0x002ef538, 96 bytes, one of them the vptr pool word).
// Destroys a sort table: it resets the vptr to the class vtable, frees the three
// heap blocks at +0x4, +0xc and +0x14 when each is non-NULL and clears the slot,
// then calls operator delete on the object.
//
// Image symbol: _ZN3app4sort12StringBinaryD0Ev
//
// Lane: asm. Retail stores the fixed literal 0x00646734 as the vptr; a C++
// destructor stores `_ZTV<...> + 8` from a relocatable pool word instead. The
// destructor is also the class's first declared virtual (key function), so a
// C++ definition emits the D0/D1 pair plus _ZTVN3app4sort12StringBinaryE.
//
// C++ equivalent:
//   StringBinary::~StringBinary()
//   {
//       free and NULL the blocks at +0x4 / +0xc / +0x14;
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4sort12StringBinaryD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, =0x00646734
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_2ef500
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_2ef500
    ldr r0, [r4, #0xc]
    cmp r0, #0
    beq L_2ef514
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0xc]
L_2ef514
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L_2ef528
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0x14]
L_2ef528
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
