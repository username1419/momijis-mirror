// poke_3d::model::BaseModel::D0 @ 0x0042b268 (retail span
// 0x0042b268..0x0042b300, 152 bytes).
// Deleting destructor: writes the class vptr, releases the object at +0x04 through
// its own deleting destructor, the animation controller at +0x20, the object at
// +0xcc and the array at +0xd4 (operator delete[]), then frees the model itself.
//
// Image symbol: _ZN7poke_3d5model9BaseModelD0Ev
//
// Lane: assembly. Deleting destructor: one `~BaseModel()` in C++ emits the
// complete, base and deleting variants (D1/D2/D0) as a group, so this single slot
// cannot be spelled, and the first word is retail's fixed vptr literal 0x0064c498
// which C++ would replace with a _ZTV reference
// (notes/asm_to_cpp.md, "What blocks the rest"; notes/source_style.md §6).

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModelD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZdaPv
    IMPORT func_0036b6bc
    IMPORT func_0036f88c
    ldr r1, [pc, #140]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #0
    beq |L0042b298|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
|L0042b298|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0042b2b8|
    bl func_0036f88c
    nop
    nop
    bl func_00301810
    str r5, [r4, #32]
|L0042b2b8|
    ldr r0, [r4, #204]
    cmp r0, #0
    beq |L0042b2d8|
    bl func_0036b6bc
    nop
    nop
    bl func_00301810
    str r5, [r4, #204]
|L0042b2d8|
    ldr r0, [r4, #212]
    cmp r0, #0
    beq |L0042b2f0|
    sub r0, r0, #8
    bl _ZdaPv
    str r5, [r4, #212]
|L0042b2f0|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00301810
    DCD 0x0064c498
}
}
