// NetLib::P2P::P2pConnectionManager::vfunc2_0 @ 0x004cefe0 (retail span
// 0x004cefe0..0x004cf098, 184 bytes, plus the 4-byte throw message word at
// 0x004cf094).
//
// Secondary vtable (offset-to-top -4) slot 0x00, the buffer copy that primary
// slot 0x2c runs. The slot is entered with `this` at the +0x4 sub-object, so the
// body rebases to the primary object, zeroes the 0x20 bytes at +0x2e, takes the
// source range from the pointer in r1, stores its length truncated to 16 bits at
// +0x2c, and copies that many bytes while the length fits 0x20, throwing through
// __rw_throw when the loop would read past the source. It finishes by setting
// the ready byte at +0x54.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_0Ev
//
// Lane: asm. The length is a pointer difference narrowed with `uxth`, the bounds
// check is the inlined __rw_throw(9, 0x005cca70, ...) sequence with the zeroed
// register fill and its `mov r0, r0` barrier in the oversize arm, and the header
// has no field for any of the touched slots (`m_unk2c[0x24]` covers +0x2c..+0x4f
// and `m_unk50[0x30]` covers +0x50..+0x7f, both opaque byte arrays).
//
// C++ equivalent:
//   void P2pConnectionManager::vfunc2_0(void* pBuf)   // this = sub-object at +0x4
//   {
//       u8* pSrc = pBuf->begin;                        // +0x0 of the source range
//       u8* pEnd = pBuf->end;                          // +0x4 of the source range
//       memclr(&bUnk2e, 0x20);                         // primary +0x2e
//       u16 len = (u16)(pEnd - pSrc);
//       nUnk2c = len;                                  // primary +0x2c
//       if (len <= 0x20)
//       {
//           for (u32 i = 0; i < nUnk2c; i++)
//           {
//               if (i >= pEnd - pSrc) __rw_throw(9, 0x005cca70, i, len);   // 0x0030181c
//               bUnk2e[i] = pSrc[i];
//           }
//       }
//       bUnk54 = 1;                                    // primary +0x54
//   }

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_0Ev()
{
    IMPORT __aeabi_memclr
    IMPORT func_0030181c
    push    {r3, r4, r5, r6, r7, lr}
    mov     r5, r1
    sub     r7, r0, #4
    mov     r1, #0x20
    add     r0, r0, #0x2a
    bl      __aeabi_memclr
    ldr     r0, [r5, #4]
    ldr     r1, [r5]
    sub     r0, r0, r1
    uxth    r0, r0
    cmp     r0, #0x20
    strh    r0, [r7, #0x2c]
    bhi     L_big
    cmp     r0, #0
    mov     r4, #0
    ble     L_done
L_loop
    ldr     r0, [r5, #4]
    ldr     r1, [r5]
    mov     r6, r4
    sub     r0, r0, r1
    cmp     r0, r6
    bhi     L_copy
    ldr     r2, [pc, #84]
    str     r0, [sp]
    mov     r3, r4
    add     r1, r2, #0
    mov     r0, #9
    blx     func_0030181c
L_copy
    ldr     r0, [r5]
    add     r1, r7, r4
    add     r4, r4, #1
    ldrb    r0, [r0, r6]
    strb    r0, [r1, #0x2e]
    ldrh    r0, [r7, #0x2c]
    cmp     r0, r4
    bgt     L_loop
    b       L_done
L_big
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_done
    mov     r0, #1
    strb    r0, [r7, #0x54]
    pop     {r3, r4, r5, r6, r7, pc}
    DCD 0x005cca70
}
}
