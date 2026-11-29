// App::PokeList::PokeListWazaSodateyaDraw::Thunk_Thunk_vfunc_29 (non-virtual thunk to the
// app::ui::UIInputListener sub-object) @ 0x004c9878 (retail span
// 0x004c9878..0x004c9918, 160 bytes).
// The move-tutor list's button trigger, reached through the listener sub-object
// at +0x80: it maps the A and B edges to the page sub view's selected action and
// reports whether the press was used.
//
// Image symbol: _ZThn128_N3App8PokeList24PokeListWazaSodateyaDraw15OnButtonTriggerEPN4gfl22ui6ButtonE
//
// Lane: compiler-generated non-virtual thunk (this+0x80) whose body is the whole
// handler, plus a scheduling `nop` between the second trigger test and its
// branch. C++ can define neither the adjustor entry point nor a bare `nop`; the
// sibling slot App::PokeList::PokeListJoinDraw::vfunc_30 converts because it is
// spelled without the thunk and its body has no padding.
extern "C"
{
__asm void _ZThn128_N3App8PokeList24PokeListWazaSodateyaDraw15OnButtonTriggerEPN4gfl22ui6ButtonE()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064
    IMPORT func_002df5e0
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq L_004c9914
    ldr r0, [r4, #200]
    cmp r0, #0
    blne func_002df484
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r6, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_004c98e8
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_004c9910
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    movls r0, r6
    blls func_002f326c
    b L_004c9910
L_004c98e8
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_004c9910
    mov r1, #7
    mov r0, r6
    bl func_002f326c
L_004c9910
    mov r0, #1
L_004c9914
    pop {r4, r5, r6, pc}
}
}
