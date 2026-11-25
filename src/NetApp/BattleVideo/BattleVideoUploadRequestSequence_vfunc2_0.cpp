// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc2_0 @ 0x004cd058
// (retail span 0x004cd058..0x004cd16c, 276 bytes).
// Nex upload-completion callback of the second base sub-object (this - 0x18):
// it writes the two-word record id into the Nex data-store block, stamps the
// record with the game server's date while the upload is still open, then
// reports the result to the client and raises the "uploaded" flag at +0x38.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence20OnRecordUploaded_NexEPvjj
//
// Lane: asm. Retail fuses the two record-id stores at +0x2ba8 and +0x2bac into
// one `stm r0, {r5, r6}` with a single address computation; the same two
// assignments written in C++ emit a `str` with its own `add`/`add` pair each.
// Both conversion attempts (the id words in locals, then the pinned `void*`
// parameters cast at each use) came out at 292 and 288 bytes against retail's
// 276, first difference at +0x4.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence20OnRecordUploaded_NexEPvjj()
{
    IMPORT func_00243528
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003da218
    IMPORT func_003da370
    IMPORT func_00494cf8
    IMPORT func_0049fffc
    IMPORT func_004a0018
    IMPORT func_004a0034
    IMPORT func_004a0050
    IMPORT func_004a006c
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #24
    sub sp, sp, #16
    ldr r0, [r0, #20]
    mov r5, r2
    mov r6, r3
    add r0, r0, #10240
    add r0, r0, #936
    mov r8, #1
    stm r0, {r5, r6}
    ldr r0, [r4, #48]
    ldr r0, [r0, #124]
    cmp r0, #0
    strbne r8, [r4, #56]
    bne L_004cd164
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov r7, r0
    ldr r0, [r4, #44]
    add r0, r0, #8192
    add r0, r0, #2976
    strb r8, [r0]
    add r0, sp, #8
    bl func_00243528
    mov r0, r7
    ldr r0, [r0, #312]
    add r1, sp, #8
    bl func_00494cf8
    cmp r0, #0
    beq L_004cd140
    add r0, sp, #8
    bl func_004a0034
    ldr r1, [r4, #44]
    add r1, r1, #11008
    strh r0, [r1, #184]
    add r0, sp, #8
    bl func_004a0050
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #186
    strb r0, [r1]
    add r0, sp, #8
    bl func_0049fffc
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #187
    strb r0, [r1]
    add r0, sp, #8
    bl func_004a0018
    ldr r1, [r4, #44]
    add r1, r1, #10240
    add r1, r1, #956
    strb r0, [r1]
    add r0, sp, #8
    bl func_004a006c
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #189
    strb r0, [r1]
L_004cd140
    ldr r0, [r4, #48]
    bl func_003da370
    stm sp, {r5, r6}
    ldr r3, [r4, #48]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl func_003da218
    strb r8, [r4, #56]
L_004cd164
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}
}
}
