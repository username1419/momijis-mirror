// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGUpperView::vfunc_14 @ 0x00469b10
// (retail span 0x00469b10..0x00469b48, 56 bytes).
//
// Pane submit for the player list's background screen: it hands the BG pane's
// layout resource (*(this+0xa0)+0x2c) to the shared submitter on the owner at
// +0x60 with the caller's argument and resource id 0x80.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView8vfunc_14Ev
//
// Lane: asm. Register allocation. Retail stages the two stack arguments with
// `mov r2,#0x80` / `mov r3,#0` / `strd r2,[sp]` and moves the caller's argument
// into r2 only afterwards, keeping this and that argument in r4/r5; the C++
// spelling of the same call uses r3/ip and `stm sp,{r3,ip}` and needs only
// `push {lr}`, so the section comes out 52 of 56 bytes (verify_function.py DIFF
// at +0x0).
//
// C++ equivalent:
//   func_00318c54(owner, *(void**)(*(u8**)(this + 0xa0) + 0x2c), pParam, 0, 0x80, 0);
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa0]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r1, #0x2c]
    strd r2, [sp]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
