// app::tool::LytTexReplaceSystem::~LytTexReplaceSystem @ 0x0030357c (124-byte
// retail span, 0x0030357c..0x003035f8; the vptr literal 0x00646e94 is the pool
// word ending the span).
// Deleting destructor (vtable slot 0x04): restores the vptr, walks the entry
// array at +0x04 up to the count at +0x08 releasing each entry through its second
// virtual slot, deletes the array with operator delete[] and frees the object.
//
// Image symbol: _ZN3app4tool19LytTexReplaceSystemD0Ev
//
// C++ equivalent:
//   LytTexReplaceSystem::~LytTexReplaceSystem()      // deleting variant
//   {
//       for (u32 i = 0; i < count; i++)
//       {
//           if (ppEntry[i] != NULL) { ppEntry[i]->vfunc_1(); ppEntry[i] = NULL; }
//       }
//       if (ppEntry != NULL) { delete[] ppEntry; ppEntry = NULL; }
//       operator delete(this);
//   }
//
// Embedded asm: the vptr store is the fixed literal 0x00646e94, which C++ writes
// as a _ZTV reference the link has no region for, and the destructor definition
// would also emit the D1 variant.
extern "C"
{
__asm void _ZN3app4tool19LytTexReplaceSystemD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x00646e94
    mov r6, #0
    mov r4, r6
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_003035d4
L_003035a0
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_003035c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #4]
    str r6, [r0, r4, lsl #2]
L_003035c4
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_003035a0
L_003035d4
    ldr r0, [r5, #4]
    cmp r0, #0
    beq L_003035e8
    bl _ZdaPv
    str r6, [r5, #4]
L_003035e8
    mov r0, r5
    pop {r4, r5, r6, lr}
    b func_00301810
}
}
