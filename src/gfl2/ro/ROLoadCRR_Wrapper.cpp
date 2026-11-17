// ROLoadCRR_Wrapper @ 0x00173094 (retail span 0x00173094..0x001730e8, 84 bytes, plus the two-word
// literal pool at 0x001730e0).
//
// Loads the CRR (the verification blob for every module) through ldr:ro and, on success, publishes it
// as the CRR word of the CRS mapping block at 0x00690548, whose +0x00 word ROInitializeWrapper sets. A
// non-zero word at CRR +0x14 means the blob carries module hashes, which flips
// gfl2::ro::SetCRRAvailable(1). The buffer is returned, or NULL when the load failed.
//
// Image symbol: ROLoadCRR_Wrapper (unmangled)
//
// Lane: asm. armcc 4.1 hoists `mov r2, r1` above the frame push and coalesces the two argument copies
// into `mov r1, r0`, so the first four instructions never come out as retail's, and the
// `and r0, r0, #0x80000000` / `cmp` / `movlt` failure test has the same problem. Both address operands
// are fixed: 0x005e4120 is the rodata word holding the pseudo process handle the loader is called with
// and 0x00690548 is a raw data-tail address, which is why they arrive through the pool.
//
// C++ equivalent:
//   void* ROLoadCRR_Wrapper(void* pCrrFileBuffer, u32 crrSizeBytes)
//   {
//       nn::Result result = ctr::ldrro::LoadCRR(KPROCESSHANDLE, pCrrFileBuffer, crrSizeBytes);
//       if (!result.IsSuccess())
//           return NULL;
//       var_00690548[1] = pCrrFileBuffer;                 // +0x04 of the CRS block
//       if (((u32*)pCrrFileBuffer)[5] != 0)               // blob word at +0x14, read as bytes (§6)
//           gfl2::ro::SetCRRAvailable(1);
//       return pCrrFileBuffer;
//   }
#include <nn/Result.h>
#include <nn/types.h>

namespace ctr
{
namespace ldrro
{
// Retail's IMPORT _ZN3ctr5ldrro7LoadCRREjPvj; the declaration is written here so the argument order is
// recorded next to the block that calls it.
nn::Result LoadCRR(u32 processHandle, void* crrBuffer, u32 crrSize);
} // namespace ldrro
} // namespace ctr

extern "C"
{
__asm void* ROLoadCRR_Wrapper(void* crrFileBuffer, u32 crrSizeBytes)
{
    IMPORT _ZN3ctr5ldrro7LoadCRREjPvj
    IMPORT _ZN4gfl22ro15SetCRRAvailableEi
    stmdb sp!,{r4,lr}
    mov r4,r0
    ldr r0,=0x005e4120
    mov r2,r1
    mov r1,r4
    ldr r0,[r0,#0x0]
    bl _ZN3ctr5ldrro7LoadCRREjPvj
    and r0,r0,#0x80000000
    cmp r0,#0x0
    movlt r0,#0x0
    blt done
    ldr r0,=0x00690548
    str r4,[r0,#0x4]
    ldr r0,[r4,#0x14]
    cmp r0,#0x0
    movne r0,#0x1
    blne _ZN4gfl22ro15SetCRRAvailableEi
    mov r0,r4
done
    ldmia sp!,{r4,pc}
}
}
