// PokeTool::PersonalSort::GetType1_Thunk (IOriginalData this-adjustor thunk) @
// 0x004cdffc (retail span 0x004cdffc..0x004ce044, 72 bytes).
//
// Thunk copy of GetType1_Thunk for the IOriginalData secondary vtable at +0x10c4: it
// moves `this` back to the primary object, re-dispatches the inherited slot
// through the interface pair at +0x10e0 (the dtype/vcall words armcc tests with
// `tst r3, #1`), then asks func_004ab044 for accessor byte 6 and narrows the
// answer to u8.
//
// Image symbol: _ZThn4292_N8PokeTool12PersonalSort14GetType1_ThunkEj
//
// Lane: asm. A `_ZThn` body is emitted by armcc, never written: the
// `sub r0, r0, #4096` / `sub r0, r0, #196` adjustor, the `tst r3, #1` /
// `add r0, r0, r3, asr #1` virtual-base prologue and the full duplicate of the
// target body have no C++ spelling, and PersonalSort.h declares no member at
// +0x10e0 for the pair to live in.
//
// C++ equivalent:
//   s32 PersonalSort::GetType1_Thunk()
//   {
//       return func_004ab044(record, 6) & 0xff;  // record = what the re-dispatched slot returned
//   }
extern "C"
{
__asm void _ZThn4292_N8PokeTool12PersonalSort14GetType1_ThunkEj()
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
    beq |L004ce02c|
    ldr r3, [r0]
    ldr r2, [r2, #224]
    ldr r2, [r3, r2]
|L004ce02c|
    nop
    blx r2
    mov r1, #6
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
