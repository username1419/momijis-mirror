// gfl2::gfx::ctr::CTRDepthStencilStateObject::Create - bump the gfx object use
// counter, allocate the 0x58-byte state object through the current allocator
// and construct it; null when the allocation fails.
//
// Retail span 0x00353fe8..0x0035402c (0x44, incl. the pool word).
//
// The C++ equivalent (which compiles 4 bytes shorter: armcc rematerialises the
// size with `mov r1,#0x58` at the call instead of keeping it in r4 across the
// GetAllocator call, as retail does):
//
//   void* CTRDepthStencilStateObject::Create()
//   {
//       g_gfxUseCount++;
//       IGLAllocator* pAllocator = (IGLAllocator*)GLMemory::GetAllocator();
//       void* pMemory = pAllocator->Alloc(0x58);
//       if (pMemory == 0)
//       {
//           return 0;
//       }
//       return (void*)CTRDepthStencilStateObject::CTRDepthStencilStateObject(pMemory);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject6CreateEv()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectC1Ev
    ldr r0, =0x006a3b10          ; &g_gfxUseCount
    push {r4, lr}
    mov r4, #0x58
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]                 ; allocator vptr
    ldr r2, [r1, #8]             ; IGLAllocator::Alloc
    mov r1, r4
    blx r2
    cmp r0, #0
    beq null_object
    pop {r4, lr}
    b _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectC1Ev              ; CTRDepthStencilStateObject::CTRDepthStencilStateObject
null_object
    pop {r4, pc}
}
}
