// App::PokeList::Proc::vfunc_3 @ 0x002ec4b8 (484-byte retail span,
// 0x002ec4b8..0x002ec69c).
// Slot 0xc of the process: on the first call it builds the process' sub-systems
// (a heap, a heap object, the two managers, the plate block and the icon data)
// and publishes them at +0x24..+0x68, then on every call it ticks the rendering
// manager, waits for it and for the worker to finish, and reports the process
// still running until both are done.
//
// Image symbol: _ZN3App8PokeList4Proc8InitFuncEv
//
// Lane: assembly. The pin's arity is not the blocker (the body reads only r0),
// and the five creation steps are each an `operator new` + `cmp r0,#0` +
// `blne ctor` shape C++ does write. What keeps the span: the 0x84-byte frame is
// filled by hand. The 0x1c-byte plate elements are built by three calls of the
// raw `__aeabi_memcpy4` helper whose argument block is assembled word by word
// with pre-loaded immediates (r8=4, fp=0x10, sl=0x20, r9=1) and a `rsb` stride,
// their constructor address 0x00310170 sits in the pool at +284 from the `ldr`,
// and the body keeps `nop` pairs after the two `GetInstance`/ctor calls. No
// source form reproduces that schedule, so the equivalent is not written out.
#include <App/PokeList/Proc.h>

extern "C"
{
__asm void _ZN3App8PokeList4Proc8InitFuncEv()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00316ce8
    IMPORT func_00316a38
    IMPORT func_004003bc
    IMPORT func_00313484
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __aeabi_memcpy4
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0030fdc4
    IMPORT func_0030448c
    IMPORT func_002fd800
    IMPORT func_003130d8
    IMPORT func_004aa714
    IMPORT func_002fdb2c
    IMPORT func_002e94e4
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #0x84
    ldr r0, [r0, #0x28]
    cmp r0, #0
    bne L_2ec644
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, r0
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r7, #0
    mov r4, r0
    mov r3, r7
    mov r2, #0x1000
    mvn r1, #1
    str r7, [sp]
    str r7, [sp, #4]
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    mov r1, r0
    str r0, [r5, #0x30]
    mov r0, #0x24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne func_00316ce8
    mov r1, #0x800000
    str r0, [r5, #0x24]
    str r1, [sp]
    mov r3, #0x200000
    mov r2, r4
    mov r1, r6
    bl func_00316a38
    ldr r1, [r5, #0x30]
    mov r0, #0x18
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r5, #0x30]
    blne func_004003bc
    str r0, [r5, #0x2c]
    str r5, [r0, #0x14]
    ldr r0, [r5, #0x24]
    ldr r1, [r0, #8]
    mov r0, #0x140
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne func_00313484
    str r0, [r5, #0x28]
    ldr r1, [pc, #284]
    add r0, sp, #0x20
    mov r3, #3
    mov r2, #0x1c
    blx __aeabi_vec_ctor_nocookie_nodtor
    mov r9, #1
    strb r7, [r0, #0x54]
    mov r6, r0
    mov r4, #0
    mov sl, #0x20
    mov r8, #4
    mov fp, #0x10
    strb r9, [r0, #0x55]
L_2ec5a8
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r8, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #0x19
    str r8, [sp, #0x10]
    str r8, [sp, #0x14]
    strb r7, [sp, #0x18]
    bl __aeabi_memcpy4
    add r4, r4, #1
    cmp r4, #3
    blt L_2ec5a8
    mov r0, #8
    strb r9, [sp, #0x20]
    strb r0, [sp, #0x3c]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    str r0, [sp]
    ldr r0, [r5, #0x28]
    ldr r2, [r5, #0x24]
    mov r3, #0
    add r1, sp, #0x20
    bl func_0030fdc4
    ldr r0, [r5, #0x24]
    ldr r1, [r0, #8]
    mov r0, #0x18
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_0030448c
    str r0, [r5, #0x68]
    ldr r1, [r5, #0x24]
    mov r2, #0xff
    bl func_002fd800
L_2ec644
    ldr r0, [r5, #0x28]
    bl func_003130d8
    ldr r0, [r5, #0x28]
    nop
    bl func_004aa714
    cmp r0, #0
    nop
    beq L_2ec68c
    ldr r0, [r5, #0x68]
    bl func_002fdb2c
    cmp r0, #0
    nop
    beq L_2ec68c
    mov r0, r5
    bl func_002e94e4
    add sp, sp, #0x84
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_2ec68c
    add sp, sp, #0x84
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00310170
}
}
