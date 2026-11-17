// gfl2::gfx::ctr::CreateTextureFromInfo @ 0x00353600 (retail span
// 0x00353600..0x00353740, 320 bytes, ending in the pool word).
// Builds a CTR texture from a decoded image record: fills an 8-word texture
// description from the record (mode 2 when +0x11c carries extra mip data, mode 1 on
// +0x120, mode 0 otherwise), bumps the gfx use counter at 0x006a3b10, allocates 0x54
// bytes and constructs the CTRTexture over them, then hands every mip address from
// +0xc to the texture's slot 8.
//
// Image symbol: _ZN4gfl23gfx3ctr21CreateTextureFromInfoEPvS3_a
//
// Embedded asm: the description is staged on the stack in retail's store order, the
// 0x54 size survives the allocator call in r4, and the empty null-test scaffolding
// around the dirty-word read at FUN_005438bc has no C++ spelling.
//
// C++ shape: fill the description from the record, then
// pTexture = new (GLMemory::GetAllocator()->Alloc(0x54)) CTRTexture(desc); set each
// mip address through slot 8; FUN_005438bc(); return pTexture;
extern "C"
{
__asm void _ZN4gfl23gfx3ctr21CreateTextureFromInfoEPvS3_a()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr10CTRTextureC1EPv
    IMPORT FUN_005438bc
    push {r4, r5, r6, lr}
    sub sp, sp, #0x20
    mov r0, #0
    strb r0, [sp, #8]
    strb r0, [sp, #0x1c]
    strb r0, [sp, #0]
    strb r0, [sp, #0x1d]
    ldr r0, [r1, #0x11c]
    mov r5, r1
    mov r1, #1
    cmp r0, #0
    movne r0, #2
    strbne r0, [sp, #0]
    bne mode_done
    ldr r0, [r5, #0x120]
    cmp r0, #0
    beq mode_done
    mov r0, #1
    strb r0, [sp, #0]
    str r1, [sp, #0x18]
    ldr r0, [r5, #0x10c]
    str r0, [sp, #0x14]
    b mode_ready
mode_done
    ldr r0, [r5, #0x10c]
    str r1, [sp, #0x14]
    str r0, [sp, #0x18]
mode_ready
    mov r0, #0x20000
    str r0, [sp, #4]
    strb r2, [sp, #8]
    ldr r0, [r5, #0x110]
    mov r4, #0x54
    str r0, [sp, #0xc]
    ldr r0, [r5, #0x114]
    str r0, [sp, #0x10]
    ldrb r0, [r5, #0x118]
    strb r0, [sp, #0x1c]
    ldr r0, =0x006a3b10          ; &g_gfxUseCount
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]                 ; allocator vptr
    ldr r2, [r1, #8]             ; IGLAllocator::Alloc
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r6, #0
    beq create_done
    mov r1, sp
    bl _ZN4gfl23gfx3ctr10CTRTextureC1EPv
    mov r6, r0
create_done
    ldr r0, [r5, #0x10c]         ; mip count
    mov r4, #0
    cmp r0, #0
    bls mip_done
mip_loop
    ldr r0, [r6]                 ; texture vptr
    add r1, r5, r4, lsl #2
    mov r2, r4
    ldr r1, [r1, #0xc]           ; m_apMipData[mip]
    ldr r3, [r0, #8]             ; CTRTexture::SetDataAddress
    mov r0, r6
    blx r3
    ldr r0, [r5, #0x10c]
    add r4, r4, #1
    cmp r0, r4
    bhi mip_loop
mip_done
    nop
    bl FUN_005438bc
    cmp r0, #0
    nop
    beq return_object
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
return_object
    add sp, sp, #0x20
    mov r0, r6
    pop {r4, r5, r6, pc}
}
}
