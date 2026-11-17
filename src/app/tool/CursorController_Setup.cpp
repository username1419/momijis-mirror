// app::tool::CursorController::Setup @ 0x002fa214 (retail span 0x002fa214..0x002fa284,
// 112 bytes).
// Builds the cursor this controller drives: it allocates a 0x24-byte MenuCursor out
// of the owner heap's allocator, constructs it with the heap and the three-word
// {heap, LytSys, LytWkSetUp} block, publishes it at +0x54, then asks it for its
// layout work and starts its anime.
//
// Image symbol: _ZN3app4tool16CursorController5SetupEPNS_4util4HeapEPvPKvS5_b
//
// Lane: asm. The three-word block the constructor keeps a pointer to is built by
// retail inside the function's own saved-argument area (`push {r0,r1,r2,r3,...}`
// then `add r2, sp, #0x10`), so the frame is 0xc bytes and the parameters are only
// spilled once; every C++ spelling of the same aggregate has armcc give it a
// separate 24-byte frame and copy the words into it with `stm` (128 bytes against
// retail's 112), the same shape notes/asm_to_cpp.md records for the nex data-store
// template. The body below is retail's instruction sequence verbatim.
extern "C"
{
__asm void _ZN3app4tool16CursorController5SetupEPNS_4util4HeapEPvPKvS5_b()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002f0c60
    IMPORT func_002f08b4
    IMPORT func_002f0570
    push {r0, r1, r2, r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r4, r0
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #4]
    ldr r5, [sp, #0x30]
    ldr r1, [r0, #8]
    mov r0, #0x24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_2fa250
    ldr r1, [r4, #4]
    add r2, sp, #0x10
    bl func_002f0c60
L_2fa250
    mov r1, #0
    str r0, [r4, #0x54]
    str r1, [sp]
    str r1, [sp, #4]
    mov r3, r5
    mov r2, r7
    mov r1, r6
    bl func_002f08b4
    ldr r0, [r4, #0x54]
    nop
    bl func_002f0570
    add sp, sp, #0x1c
    pop {r4, r5, r6, r7, pc}
}
}
