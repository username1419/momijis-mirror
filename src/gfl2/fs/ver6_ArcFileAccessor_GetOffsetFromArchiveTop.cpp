// gfl2::fs::ver6::ArcFileAccessor::GetOffsetFromArchiveTop: file offset of sub-entry `sub` of
// entry `idx`: the per-file data offset plus the resolved entry offset.
//
// C++ equivalent:
//   u32 ArcFileAccessor::GetOffsetFromArchiveTop(u16 idx, u32 sub)
//   { return this->pImage->dataOffset + this->GetEntryOffset(idx, sub); }
//
// Retail span 0x004b3934..0x004b3974 (64 bytes).
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor23GetOffsetFromArchiveTopEti()
{
    IMPORT func_004b3b3c
    IMPORT func_004b3a64
    push {r4, r5, r6, lr}
    mov r4, r0
    uxth r1, r1
    mov r5, r2
    add r0, r0, #8
    bl func_004b3b3c
    mov r1, r0
    mov r2, r5
    add r0, r4, #12
    bl func_004b3a64
    mov r5, r0
    add r0, r4, #4
    ldr r0, [r0]
    ldr r0, [r0, #16]
    add r0, r0, r5
    pop {r4, r5, r6, pc}
}
}
