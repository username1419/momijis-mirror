// App::PokeList::PokeListWazaSodateyaDraw::CreateSubDraws @ 0x002ebc40 (176-byte retail
// span, 0x002ebc40..0x002ebcf0; no literal pool).
// vtable slot 0x6c: the move-tutor screen's "is the menu done" poll. While the
// object at +0xc8 has not reported finished it returns that answer; once the
// object at +0xd0 exists it returns its answer too. Otherwise it allocates the
// 0x5c-byte sodateya screen object out of the allocator behind +0xa4, initialises
// it from the frame's resources, publishes it at +0xd0, starts it through
// func_002e680c and hands its +0x20 word to the view at +0x48.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw14CreateSubDrawsEv
//
// Lane: assembly. Retail carries an ARM nop (0xe320f000) at 0x002ebc94 and an
// interworking pad (`mov r0,r0`, 0xe1a00000) at 0x002ebcd0, both emitted as
// branch-target alignment between the arms of the constructor's null test and its
// result test; no source form reproduces them, so the compiled section cannot
// fill the 176-byte span. The body also closes with a pre-indexed writeback
// (`ldr r1,[r4,#0x88]!`).
#include <nn/types.h>

// C++ shape:
//   s32 PokeListWazaSodateyaDraw::CreateSubDraws()
//   {
//       if (m_pObjC8 != NULL)                                     // +0xc8
//       {
//           if (func_002dfd5c(m_pObjC8) == 0) return 0;
//       }
//       if (m_pObjD0 != NULL)                                     // +0xd0
//           return func_002e7628(m_pObjD0) != 0;
//       m_pObjD0 = new (func_004a8b54(m_pAllocatorA4)) SodateyaScreen(  // +0xa4, 0x5c bytes
//           m_pUnk90, m_pAllocatorA4, m_pObjC8, &dwUnkB0);
//       func_002e680c(m_pObjD0);
//       *(u32*)(m_pView48 + 0x20) = dwUnk88;                      // +0x48, +0x88
//       return 0;
//   }
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw14CreateSubDrawsEv()
{
    IMPORT func_002dfd5c
    IMPORT func_002e7628
    IMPORT func_004a8b54
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002e778c
    IMPORT func_002e680c
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    cmp r0, #0
    beq L_002ebc60
    bl func_002dfd5c
    cmp r0, #0
    beq L_002ebc78
L_002ebc60
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_002ebc7c
    bl func_002e7628
    cmp r0, #0
    movne r0, #1
L_002ebc78
    pop {r3, r4, r5, pc}
L_002ebc7c
    ldr r0, [r4, #164]
    bl func_004a8b54
    mov r1, r0
    mov r0, #92
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002ebcb4
    ldr r1, [r4, #144]
    add r2, r4, #176
    str r1, [sp]
    ldr r1, [r4, #164]
    ldr r3, [r4, #200]
    bl func_002e778c
L_002ebcb4
    cmp r0, #0
    str r0, [r4, #208]
    bne L_002ebcd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002ebcd4
    ldr r0, [r4, #208]
    bl func_002e680c
    ldr r1, [r4, #136]!
    ldr r0, [r4, #72]
    str r1, [r0, #32]
    mov r0, #0
    pop {r3, r4, r5, pc}
}
}
