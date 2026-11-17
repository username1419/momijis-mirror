// App::PokeList::Proc::~Proc @ 0x004cece0 (retail span
// 0x004cece0..0x004ced18, 56 bytes, plus the 4-byte vptr literal at
// 0x004ced14).
//
// Complete-object destructor of the listener sub-object at primary+4, reached
// through the non-virtual thunk `_ZThn4_`: the same body as Proc_D1
// (0x002ec748) written from the listener pointer. It republishes the listener's
// vptr literal, frees the pointer at listener +0x14 (primary +0x18) through
// gfl2::heap::GflHeapFreeMemoryBlock and returns the primary object address in
// r0.
//
// Image symbol: _ZThn4_N3App8PokeList4Proc7vfunc_1Ev
//
// Lane: asm. The pinned spelling is a compiler-generated adjustor thunk of a
// secondary base that Proc.h does not model (it declares the vptr at +0x0 and a
// flat layout, with no listener base), so an out-of-line C++ definition would
// mangle as _ZN3App8PokeList4Proc7vfunc_1Ev; on top of that the body is a
// destructor that stores the fixed vptr literal 0x00649304.
//
// C++ equivalent:
//   // `this` is the listener at primary + 4 (_ZThn4_ offset).
//   Proc::~Proc()                        // listener sub-object variant
//   {
//       vptr = 0x00649304;               // stored at the listener
//       if (dwUnk14 != NULL)             // listener +0x14 = primary +0x18
//       {
//           GflHeapFreeMemoryBlock(dwUnk14);
//           dwUnk14 = NULL;
//       }
//       return primary object address;
//   }
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc7vfunc_1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, =0x00649304
    ldr r0, [r0, #0x14]
    str r1, [r4]
    cmp r0, #0
    beq L_4ced0c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #0x14]
L_4ced0c
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
