// PokeTool::PersonalSort::vfunc_14 this-adjusting copy @ 0x004ce044
// (retail span 0x004ce044..0x004ce08c, 72 bytes).
// The IOriginalData virtual at +0x10c4 slot 2, entered through the secondary
// vtable: it rewinds `this` by 0x10c4 to the PersonalSort object, dispatches the
// record's predicate through the pointer-to-member-function pair at +0x1c/+0x20,
// asks pml::personal::PersonalData::GetParam for field 7 and returns the low byte.
//
// Image symbol: _ZThn4292_N8PokeTool12PersonalSort14GetType2_ThunkEj
//
// Lane: asm. The symbol is armcc's thunk spelling for the IOriginalData override
// at +0x10c4, but retail's body is a full duplicate of vfunc_14 rather than the
// `sub r0, r0, #0x10c4; b vfunc_14` thunk a C++ definition would produce, and it
// ends with the virtual-call interworking `nop`. Reproducing it needs a class
// hierarchy whose secondary base sits at exactly +0x10c4, which the header does
// not model (include/PokeTool/PersonalSort.h): armcc would then emit its own
// thunk, not this body.
extern "C"
{
__asm void _ZThn4292_N8PokeTool12PersonalSort14GetType2_ThunkEj()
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
    beq |L004ce074|
    ldr r3, [r0]
    ldr r2, [r2, #224]
    ldr r2, [r3, r2]
|L004ce074|
    nop
    blx r2
    mov r1, #7
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
