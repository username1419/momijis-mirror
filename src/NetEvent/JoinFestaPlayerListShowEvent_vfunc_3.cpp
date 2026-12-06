// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::vfunc_3 @ 0x00439658
// (retail span 0x00439658..0x0043984c, 500 bytes: code plus the three-word literal
// pool).
// Builds the show's player storage on heap 11: a 0x14-byte header at +0x20 holding a
// 100-element array of 0x2e0-byte player records, then a second header at +0x2c whose
// 0xa0-byte entry array is sized by the first header's count, and passes the first
// header to 0x00404c30 for the +0x28 answer.
//
// Image symbol: _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the entry arrays go through `_ZnajPN4gfl24heap11CtrHeapBaseE` and
// `__aeabi_vec_ctor_nocookie_nodtor` with the literal element sizes held in the pool, and
// the reuse path re-enters the body at a mid-section label the C++ form does not have.
//
// C++ shape: the two header/array constructions and the 0x00404c30 call.

extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT __aeabi_memclr4
    IMPORT func_00404c30
    IMPORT func_004619b0
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r7, r0
    ldr r0, [r5, #32]
    mov r6, r7
    mov r9, #0
    cmp r0, #0
    beq L_0043977c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00439694
    add r0, r5, #32
    bl func_00404c30
    str r0, [r5, #40]
    ldr r0, [r5, #32]
    mov r6, r7
    mov r1, r6
    ldr r7, [r0, #8]
    mov r0, #20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq L_00439774
    str r9, [r0]
    str r9, [r0, #4]
    str r9, [r0, #8]
    str r9, [r0, #12]
    mov r4, r0
    str r9, [r0, #16]
    mov sl, r6
    mov r1, r6
    mov r0, #160
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0043972c
    str r9, [r0]
    mov r6, r0
    add r8, r0, #8
    str r9, [r0, #4]
    mov r1, #92
    add r0, r0, #36
    bl __aeabi_memclr4
    mov r1, #26
    mov r0, r8
    strb r9, [r8, #136]
    bl __aeabi_memclr4
    mov r0, r6
    strb r9, [r6, #152]
L_0043972c
    str r0, [r4]
    add r0, r7, r7, lsl #2
    mov r1, sl
    lsl r0, r0, #5
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0043975c
    ldr r1, [pc, #236]
    mov r3, r7
    mov r2, #160
    blx __aeabi_vec_ctor_nocookie_nodtor
L_0043975c
    add r1, r4, #4
    stm r1, {r0, r7}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
L_00439774
    str r4, [r5, #44]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_0043977c
    mov r1, r7
    mov r0, #20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq L_00439838
    str r9, [r0]
    str r9, [r0, #4]
    str r9, [r0, #8]
    mov r8, r6
    str r9, [r0, #12]
    mov r4, r0
    str r9, [r0, #16]
    mov r6, #100
    mov r1, r8
    mov r0, #736
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_004397e4
    str r9, [r0]
    str r9, [r0, #4]!
    add r0, r0, #4
    bl func_004619b0
    sub r0, r0, #8
    strb r9, [r0, #728]
L_004397e4
    str r0, [r4]
    ldr r0, [pc, #84]
    mov r1, r8
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00439820
    add r0, r0, #8
    sub r8, r0, #8
    mov r1, #736
    stm r8, {r1, r6}
    mov r2, r1
    ldr r1, [pc, #44]
    mov r3, r6
    blx __aeabi_vec_ctor_nocookie_nodtor
L_00439820
    add r1, r4, #4
    stm r1, {r0, r6}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
L_00439838
    str r4, [r5, #32]
    b L_00439694
    DCD 0x005a3b68
    DCD 0x00011f88
    DCD 0x005a3bc4
}
}
