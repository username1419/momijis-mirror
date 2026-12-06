// Field::EventGameStart::EventContinueBase::vfunc_3 @ 0x004596f4 (180-byte
// retail span, 0x004596f4..0x004597a8).
// vtable slot 0xc of the "continue" opening: takes the game heap into +0x18,
// lets the subclass build its work object through slot 0x20, then starts the
// continue-menu request on four sub-objects of the field work buffer (the manager
// at +0x24 of the event argument, its work object at +0x04, and that object's
// +0x3b38/+0x15d8/+0x69a10/+0x4f330 sub-objects) and hands +0x3b38 on to
// func_004597a8, the next function in the image.
//
// Image symbol: _ZN5Field14EventGameStart17EventContinueBase5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells `Ev` while retail reads the event argument from r1,
// which the C-linkage spelling reaches; with it the head, the slot-0x20 dispatch,
// all eight calls and every argument load compile byte-identically, but the two
// `add` words at +0x28/+0x2c come out in the other order (armcc starts the
// +0x3b38 chain, retail the +0x15d8 one) and the span's last word is retail's
// `mov r0,r0` nop where a C++ sibling call leaves a relocated `b` that
// verify_function.py masks. Re-pinning the slot with its real parameter list
// (build_tools/replace_stub.py + gen_stubs.py, notes/asm_to_cpp.md) is the proper
// fix for the arity.
#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart17EventContinueBase5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_003a4e60
    IMPORT func_003a9154
    IMPORT func_004456d0
    IMPORT func_00453bcc
    IMPORT func_0045463c
    IMPORT func_00459648
    IMPORT func_0048e5f4
    IMPORT func_004c4fb4
    push	{r4, r5, r6, lr}
    mov	r5, r0
    mov	r4, r1
    mov	r0, #3
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str	r0, [r5, #24]
    ldr	r0, [r5]
    mov	r1, r4
    ldr	r2, [r0, #32]
    mov	r0, r5
    blx	r2
    ldr	r0, [r4, #36]
    ldr	r0, [r0, #4]
    add	r5, r0, #5120
    add	r6, r0, #14336
    add	r6, r6, #824
    add	r5, r5, #472
    mov	r0, r6
    bl func_004c4fb4
    cmp	r0, #0
    bne L_0045979c
    mov	r0, r6
    bl func_00459648
    mov	r0, r5
    bl func_003a9154
    ldr	r0, [r4, #36]
    ldr	r0, [r0, #12]
    bl func_004456d0
    ldr	r0, [r4, #36]
    ldr	r0, [r0, #4]
    add	r0, r0, #430080
    add	r0, r0, #2576
    bl func_00453bcc
    ldr	r0, [r4, #36]
    bl func_003a4e60
    ldr	r0, [r4, #36]
    ldr	r0, [r0, #4]
    add	r0, r0, #323584
    add	r0, r0, #816
    bl func_0045463c
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    bl func_0048e5f4
L_0045979c
    mov	r0, r6
    pop	{r4, r5, r6, lr}
    mov r0, r0
}
}
