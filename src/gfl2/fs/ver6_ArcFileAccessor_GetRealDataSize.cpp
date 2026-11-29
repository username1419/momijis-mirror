// gfl2::fs::ver6::ArcFileAccessor::GetRealDataSize @ 0x004b39d0 (148-byte retail span,
// 0x004b39d0..0x004b3a64).
//
// Resolves the offset of sub-entry `sub` of entry `idx`: the entry table stores
// a bitfield of present sub-entries, and the offset counts the set bits below
// `sub` before indexing the record's 12-byte slot table.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor15GetRealDataSizeEti
//
// Lane: asm. The pinned symbol takes no parameters while the body reads `idx`
// from r1 and `sub` from r2, and the bit loop keeps retail's `and`/`add`/`bic`
// schedule.
//
// C++ equivalent:
//   u32 ArcFileAccessor::GetRealDataSize(u16 idx, u32 sub)
//   {
//       Entry* pEntry = GetEntry(idx);          // func_004b3b3c
//       u32 mask = pEntry->subEntryMask;        // +0xc
//       u32 count = 0;
//       if ((mask & (1u << sub)) != 0 && sub != 0)
//           for (u32 i = 0; i < sub; i++)
//               if ((mask & (1u << i)) != 0) count = (count + 1) & 0xffff;
//       return pEntry->subEntries[count].offset;  // +0x10 + count * 12 + 8
//   }

extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor15GetRealDataSizeEti()
{
    IMPORT func_004b3b3c
    push {r4, r5, r6, lr}
    mov r4, r0
    uxth r1, r1
    mov r5, r2
    add r0, r0, #8
    bl func_004b3b3c
    mov r1, r0
    mov r2, r5
    add r0, r4, #12
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5}
    ldr r0, [r0]
    add r3, r1, #12
    add r1, r1, #16
    add ip, r0, r3
    mov r3, #1
    ldr ip, [ip]
    add r5, r0, r1
    tst ip, r3, lsl r2
    mov r1, #0
    beq L_004b3a50
    cmp r2, #0
    mov r0, #0
    bls L_004b3a50
L_004b3a34
    tst ip, r3, lsl r0
    addne r1, r1, #1
    add r0, r0, #1
    uxthne r1, r1
    uxth r0, r0
    cmp r0, r2
    bcc L_004b3a34
L_004b3a50
    add r0, r1, r1, lsl #1
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #8]
    pop {r4, r5}
    bx lr
}
}
