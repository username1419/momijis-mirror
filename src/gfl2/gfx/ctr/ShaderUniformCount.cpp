// CountShaderUniforms @ 0x0049187c - count the entries of the shader
// descriptor's info[subTable]-selected sub-table whose id falls in the given
// bank: 1: id < 0xf, 2: 0x10..0x6e, 3: 0x70..0x72, 4: 0x78..0x87.
//
// `this` is the shader descriptor: a u32 index at +0x0 (sub-table 0) / +0x4
// (sub-table 1) selects an entry of the table at +0x10; that entry holds a base
// offset at +0x30 (relative to itself) and the entry count at +0x34, the
// entries starting at +0x4 and being 8 bytes wide with the id in the low 16
// bits.
//
// Faithful C++ (armcc 4.1 allocates the table pointer differently, so the body
// is written as asm):
//
//   s32 index = (subTable == 1) ? *(const s32*)(p + 4) : *(const s32*)p;
//   const u8* pTable = *(const u8* const*)(p + index * 4 + 0x10);
//   s32 count = 0;
//   s32 n = *(const s32*)(pTable + 0x34);
//   if (n != 0)
//   {
//       const u32* pEntry = (const u32*)(pTable + *(const s32*)(pTable + 0x30)) + 1;
//       do
//       {
//           u32 id = *pEntry & 0xffff;
//           if (((id - 0x78 < 0x10) && bank == 4) || ((id - 0x70 < 3) && bank == 3) ||
//               ((id - 0x10 < 0x5f) && bank == 2) || (id < 0xf && bank == 1))
//               count++;
//           pEntry += 2;
//       } while (--n != 0);
//   }
//   return count;
//
// Retail span 0x0049187c..0x0049191c (0xa0, no pool).

#include <nn/types.h>

extern "C"
{
__asm int CountShaderUniforms(void* pThis, int subTable, int bank)
{
    cmp   r1, #1
    push  {r4}
    ldreq r1, [r0, #4]
    ldrne r1, [r0]
    add   r1, r0, r1, lsl #2
    mov   r0, #0
    ldr   r1, [r1, #0x10]
    ldr   r3, [r1, #0x30]
    add   r12, r3, r1
    ldr   r3, [r1, #0x34]
    cmp   r3, #0
    addne r12, r12, #4
    beq   count_done
count_loop
    ldr   r1, [r12]
    uxth  r1, r1
    sub   r4, r1, #0x78
    cmp   r4, #0x10
    bcs   count_bank3
    cmp   r2, #4
    beq   count_hit
count_bank3
    sub   r4, r1, #0x70
    cmp   r4, #3
    bcs   count_bank2
    cmp   r2, #3
    beq   count_hit
count_bank2
    sub   r4, r1, #0x10
    cmp   r4, #0x5f
    bcs   count_bank1
    cmp   r2, #2
    beq   count_hit
count_bank1
    cmp   r1, #0xf
    bge   count_next
    cmp   r2, #1
    bne   count_next
count_hit
    add   r0, r0, #1
count_next
    subs  r3, r3, #1
    add   r12, r12, #8
    bne   count_loop
count_done
    pop   {r4}
    bx    lr
}
}
