// gfl2::fs::ArcFile::GetDataSize @ 0x004b3b7c (136 bytes): read entry `index`'s
// size word from the archive's 0xc-byte entry table (or from the accessor when
// the archive is accessor-backed, type -2) and return it in `pOut` together with
// a Result. An out-of-range index yields the default Result with
// RESULT_INDEX_OUT_OF_RANGE set.
//
// C++ equivalent:
//   Result ArcFile::GetDataSize(u32* pOut, u32 index, heap::CtrHeapBase* pHeap)
//   {
//       Result result;                                    // _ZN4gfl22fs6ResultC1Ev
//       u8 type = this->type;
//       if (index < entryCount)
//       {
//           u32 size = pEntries[index * 3];
//           if (this->type == 0xfe)
//               size = pAccessor->GetDataSize(index, type);   // accessor vtable +0x10
//           *pOut = size;
//       }
//       else
//       {
//           result.AddError(Result::RESULT_INDEX_OUT_OF_RANGE);
//       }
//       return result;
//   }
// Result is an 8-byte composite, so armcc returns it through the hidden sret
// pointer in r0. That C++ form is 136 bytes but armcc allocates the sret and
// pOut pointers the other way round (r6/r7) and splits retail's closing
// `ldrd r0,[sp]` into two loads, so the body stays transcribed.
extern "C"
{
__asm void _ZN4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    sub     sp, sp, #0x8
    mov     r7, r0
    ldrb    r8, [r1, #0xc]
    mov     r4, r1
    mov     r6, r2
    mov     r5, r3
    mov     r0, sp
    bl      _ZN4gfl22fs6ResultC1Ev
    ldr     r0, [r4, #0x1c]
    cmp     r0, r5
    bls     L_004b3be8
    ldrb    r0, [r4, #0xc]
    cmp     r0, #0xfe
    beq     L_004b3bc8
    ldr     r0, [r4, #0x18]
    add     r1, r5, r5, lsl #0x1
    ldr     r0, [r0, r1, lsl #0x2]
    b       L_004b3be0
L_004b3bc8
    ldr     r0, [r4, #0x10]
    mov     r2, r8
    ldr     r1, [r0]
    ldr     r3, [r1, #0x10]
    mov     r1, r5
    blx     r3
L_004b3be0
    str     r0, [r6]
    b       L_004b3bf4
L_004b3be8
    ldr     r0, [sp]
    orr     r0, r0, #0x20000
    str     r0, [sp]
L_004b3bf4
    ldrd    r0, r1, [sp]
    strd    r0, r1, [r7]
    add     sp, sp, #0x8
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
}
}
