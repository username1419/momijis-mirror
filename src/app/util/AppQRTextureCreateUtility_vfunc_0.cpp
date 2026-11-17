// app::util::AppQRTextureCreateUtility::vfunc_0 @ 0x00315280 (retail span
// 0x00315280..0x0031532c, 172 bytes; vtable slot 0).
// Fills the texture description at +0x24: the data address func_00318db8 resolves for the source
// image, its width (+0x18) and height (+0x1a) packed into one word, the format byte 6, the
// power-of-two size masks derived from both dimensions and the physical address
// nngxGetPhysicalAddr returns. Clears +0x38 and sets +0x39 on the way out.
//
// Image symbol: _ZN3app4util25AppQRTextureCreateUtility7vfunc_0Ev
//
// Embedded asm: the description is assembled by a fixed schedule of halfword and byte stores into
// +0x24, and the size masks come from a clz/lsr pair rather than from source arithmetic.

extern "C"
{
// C++ shape: resolve the image data address, fill the description words at +0x24, then set the
// two ready bytes at +0x38/+0x39.
__asm void _ZN3app4util25AppQRTextureCreateUtility7vfunc_0Ev()
{
    IMPORT func_00318db8
    IMPORT nngxGetPhysicalAddr
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r4, r2
    mov r7, r1
    mov r0, r1
    ldrh r0, [r0, #24]
    mov r6, r0
    mov r0, r7
    ldrh r0, [r0, #26]
    mov r7, r0
    mov r0, r4
    str r4, [sp]
    bl func_00318db8
    mov sl, r0
    sub r0, r6, #1
    sub r1, r7, #1
    clz r0, r0
    clz r3, r1
    sub r1, r0, #1
    mov r2, #-2147483648
    sub r0, r3, #1
    lsr r8, r2, r1
    lsr r9, r2, r0
    ldr r0, [sp]
    add r4, r5, #36
    bl nngxGetPhysicalAddr
    mov r1, r0
    str r1, [r4, #16]
    uxth r0, r6
    orr r0, r0, r7, lsl #16
    str sl, [r4]
    uxth r2, r8
    str r0, [r4, #4]
    orr r2, r2, r9, lsl #16
    mov r1, #6
    str r2, [r4, #12]
    mov r3, #0
    strb r1, [r4, #8]
    strb r3, [r4, #9]
    mov r0, #1
    strb r3, [r5, #56]
    strb r0, [r5, #57]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
