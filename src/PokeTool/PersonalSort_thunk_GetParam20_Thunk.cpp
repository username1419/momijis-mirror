// PokeTool::PersonalSort::GetParam20_Thunk (IOriginalData thunk at +0x10c4) @ 0x004ce098 (72-byte
// retail span, 0x004ce098..0x004ce0e0).
//
// This-adjusting thunk: subtracts 0x10c4 to reach the PersonalSort object, re-derives the
// IOriginalData base at +0x10c4 (including the adjusted-vptr case), dispatches one virtual
// slot, then reapplies the base conversion to the result of func_004ab044 and returns only its
// low byte.
//
// Image symbol: _ZThn4292_N8PokeTool12PersonalSort16GetParam20_ThunkEj
//
// Lane: asm. The body is the compiler's own virtual thunk form: a `this` adjustment, a
// vtable-base test (`tst r3, #1` / `ldr r2, [r2, #224]`) and an indirect branch through the
// recovered slot. No C++ statement reproduces that sequence, and the class header carries no
// base layout to write it against.
//
// C++ equivalent:
//   bool PokeTool::PersonalSort::GetParam20_Thunk()  // this -= 0x10c4, dispatch IOriginalData slot 4
//   {
//       return (func_004ab044(pOriginalData->vfunc_4(), 32) & 0xff) != 0;
//   }
extern "C"
{
__asm void _ZThn4292_N8PokeTool12PersonalSort16GetParam20_ThunkEj()
{
    IMPORT func_004ab044
    sub r0, r0, #4096
    sub r0, r0, #196
    add r2, r0, #4096
    push {r4, lr}
    ldr r3, [r2, #228]
    tst r3, #1
    ldreq r2, [r2, #224]
    add r0, r0, r3, asr #1
    beq |L004ce0c8|
    ldr r3, [r0]
    ldr r2, [r2, #224]
    ldr r2, [r3, r2]
|L004ce0c8|
    nop
    blx r2
    mov r1, #32
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
