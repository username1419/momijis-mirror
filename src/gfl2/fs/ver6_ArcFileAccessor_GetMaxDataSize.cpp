// gfl2::fs::ver6::ArcFileAccessor::GetMaxDataSize: max data size field (+0x18) of
// the archive image header.
//
// C++ equivalent:
//   u32 ArcFileAccessor::GetMaxDataSize() { return this->pImage->maxDataSize; }
//
// Retail span 0x004b3920..0x004b3934 (20 bytes).
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor14GetMaxDataSizeEv()
{
    add r0, r0, #4
    push {r4, lr}
    ldr r0, [r0]
    ldr r0, [r0, #24]
    pop {r4, pc}
}
}
