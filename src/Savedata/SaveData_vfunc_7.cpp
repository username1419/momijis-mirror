// Savedata::SaveData slot +0x1c: CRC16 every sector's buffer into the header's
// 8-byte descriptor table, then copy the 0x20-byte header block into sector
// 0x24's payload and write it out through the ArcFile request bundle.
//
// Retail span 0x00459f80 (428 bytes; 0x42454546 = "FEEB" at 0x45a128 is the
// sector tag, 0x0006a618 the sector object table offset).
//
// Lane: asm. SaveData.h declares no data members at all (header, sector table and
// checksum block are all raw offsets), the pinned slot takes no parameter while the
// header declares `vfunc_7(void*, int)`, and the 0x20-byte checksum block is copied
// with `ldm`/`stm` from a stack temporary, a shape armcc only emits for a declared
// aggregate. Its two unnamed callees (func_00361534, func_003dea3c) would also have
// to be declared with guessed prototypes, so the call sequence is not steerable.
extern "C"
{
__asm void _ZN8Savedata8SaveData7vfunc_7Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_memclr
    IMPORT __aeabi_memcpy
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_00361534
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl26crypto3ctr20CTR_SHA256Calculator6CreateEPNS_4heap11CtrHeapBaseEjj
    IMPORT func_003dea3c
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #0x13c
    mov r5, r0
    mov r1, #0x80
    add r0, sp, #0x30
    bl __aeabi_memclr4
    ldr r0, [pc, #388]
    mov r4, #0
    sub fp, r0, #0x90
    add sl, r5, r0
|L459fa8|
    add r0, r5, r4, lsl #2
    add r7, r0, fp
    ldr r0, [r7]
    ldr r1, [r0]
    ldr r1, [r1, #0xc]
    blx r1
    cmp r4, #0x24
    mov r6, r0
    bne |L459fe8|
    ldr r0, [sl]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r1, #0x80
    add r0, r0, #0x100
    bl __aeabi_memclr
|L459fe8|
    ldr r0, [r7]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r1, r0
    mov r2, r6
    mov r0, #0
    bl func_00361534
    ldr r8, [r5, #4]
    uxth r9, r4
    cmp r4, #0x27
    mov r7, r0
    bcc |L45a02c|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L45a02c|
    add r0, r8, r4, lsl #3
    add r4, r4, #1
    str r6, [r0, #0x1c]
    strh r9, [r0, #0x20]
    cmp r4, #0x27
    strh r7, [r0, #0x22]
    blt |L459fa8|
    ldr r0, [r5, #4]
    ldr r1, [pc, #212]
    str r1, [r0, #0x18]
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #0xc]
    blx r1
    mov r7, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, r0
    mov r2, #0x11
    mov r1, #0x100
    bl _ZN4gfl26crypto3ctr20CTR_SHA256Calculator6CreateEPNS_4heap11CtrHeapBaseEjj
    mov r4, r0
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r3, [r2, #0x14]
    mov r2, r7
    blx r3
    ldr r0, [r0, #8]
    mov r1, r0
    mov r2, #0x20
    add r0, sp, #0x10
    bl __aeabi_memcpy
    cmp r4, #0
    nop
    beq |L45a0dc|
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1
|L45a0dc|
    mov r1, #0x80
    add r0, sp, #0xb0
    bl __aeabi_memclr4
    add r8, sp, #0x10
    ldm r8, {r0, r1, r2, r3, r4, r5, r7, ip}
    add r8, sp, #0xb0
    stm r8, {r0, r1, r2, r3, r4, r5, r7, ip}
    ldr r0, [sl]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r3, r6
    mov r2, #0x78
    add r1, sp, #0xb0
    add r0, r0, #0x100
    bl func_003dea3c
    add sp, sp, #0x13c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0006a618
    DCD 0x42454546
}
}
