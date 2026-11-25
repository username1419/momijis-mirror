// gfl2::ui::CTR_DeviceManager::vfunc_5 @ 0x0034ea08 (260-byte retail span,
// 0x0034ea08..0x0034eb0c; eight pool words end the span). vtable slot 0x14.
//
// Creates the gyroscope path on first use and registers one implementer for the
// requested index. The 0x1500-byte gyroscope source at +0x158 is allocated on the
// heap argument and initialised with the source table func_00177764 returns; the
// 0x3c-byte HID config block at +0x15c is allocated next and zeroed word by word.
// When func_004b49ec reports no gyroscope for the index, a 0x1c-byte
// CTR_Gyroscope is constructed from the two blocks and func_0034de28 adds it to
// the device manager.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager15CreateGyroscopeEPvi
//
// Embedded asm: the pin spells the argument list `Ev`, but retail keeps the heap
// in r1 and the index in r2, so a C++ declaration needs both parameters and that
// changes the mangled name. Two `nop` fillers after the null tests (`cmp r0,#0;
// nop; beq`) are also schedule padding no source form emits.
//
// C++ shape:
//   void vfunc_5(heap::CtrHeapBase* pHeap, u8 index)   // +0x158/+0x15c lazy init,
//                                                       // then func_0034de28
extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManager15CreateGyroscopeEPvi()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00177764
    IMPORT func_00178cb4
    IMPORT func_004b49ec
    IMPORT func_0034dd4c
    IMPORT func_0034de28
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r2
    ldr r0, [r0, #344]
    mov r5, r1
    cmp r0, #0
    bne L_0034ea4c
    mov r0, #5376
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r7, r0
    beq L_0034ea48
    bl func_00177764
    mov r2, r0
    mov r1, #0
    mov r0, r7
    bl func_00178cb4
L_0034ea48
    str r0, [r4, #344]
L_0034ea4c
    ldr r0, [r4, #348]
    cmp r0, #0
    bne L_0034eab4
    mov r1, r5
    mov r0, #60
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0034eab0
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
L_0034eab0
    str r0, [r4, #348]
L_0034eab4
    mov r1, r6
    mov r0, r4
    bl func_004b49ec
    cmp r0, #0
    nop
    bne L_0034eb08
    mov r1, r5
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0034eaf0
    add r1, r4, #344
    ldm r1, {r1, r2}
    bl func_0034dd4c
L_0034eaf0
    mov r3, r0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_0034de28
L_0034eb08
    pop {r4, r5, r6, r7, r8, pc}
}
}
