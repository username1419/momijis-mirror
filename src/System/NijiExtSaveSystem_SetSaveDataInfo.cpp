// System::NijiExtSaveSystem::SetSaveDataInfo @ 0x00345178 (20 bytes): fill the
// 16-byte info record at pInfo — the ext-save size (low, high) in the first two
// words, the save-data size pair from the stack in the last two.
//
// Lane: asm. Retail copies the stack pair through the VFP pair
// (`vldmia sp, {s0, s1}` / `vstmia r1, {s0, s1}`), which armcc only emits for a
// VFP-typed aggregate, and every such 8-byte aggregate reaches the callee in s0/s1
// rather than on the stack. Each integral spelling of the same store is
// `ldm sp, {r1, ip}` plus two `str` instead: the store order already matches, the
// copy width does not.
//
//     void SetSaveDataInfo(u32* pInfo, u64 extSaveSize, u64 saveDataSize)
//     {
//         *(u64*)(pInfo + 2) = saveDataSize;
//         *(u64*)pInfo = extSaveSize;
//     }
#include <nn/types.h>

extern "C" __asm void SetSaveDataInfo(u32* pInfo, u64 extSaveSize, u64 saveDataSize)
{
    vldmia  sp, {s0, s1}
    add     r1, r0, #0x8
    vstmia  r1, {s0, s1}
    strd    r2, [r0, #0x0]
    bx      lr
}
