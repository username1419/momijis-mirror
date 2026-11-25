// gfl2::heap::CTRExpHeap::vfunc_22 @ 0x0035fee0 (100-byte retail span,
// 0x0035fee0..0x0035ff44, the last word being the vptr literal). Zeroes the
// embedded nn::fnd::ExpHeapBase at +0x20, stamps retail's ExpHeapBase vtable
// word on it, initialises it over the caller's region and size, initialises its
// critical section, then records the block in startHeapInner at +0x1c.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap14InitializeHeapEPvj
//
// Lane: asm. The body stores the fixed vtable literal 0x0063dee0 into the
// embedded heap and clears it field by field before initialising it; C++ builds
// the object with ExpHeapBase's constructor instead (vptr from _ZTV, different
// store set), and CtrExpHeap.h declares no embedded ExpHeapBase member to
// construct. The `adds`/`beq` pair at the top is armcc's null test on the
// biased pointer.
//
// C++ equivalent:
//   void vfunc_22(void* pRegion, u32 size)
//   {
//       nn::fnd::ExpHeapBase* pHeap = &inner; // +0x20
//       if (pHeap != NULL)
//       {
//           pHeap->vtablePointer = 0x0063dee0;    // +0x00 retail's ExpHeapBase table
//           for (u32 i = 0; i < 8; i++)
//               pHeap->unk_04[i] = 0;             // +0x04..+0x0b
//           pHeap->unk_0C = 0;                    // +0x0c
//           pHeap->unk_10 = 0;                    // +0x10
//           pHeap->unk_14[0..3] = 0;              // +0x14
//           pHeap->impl = { 0 };                  // +0x18
//           pHeap->allocCounter = 0;              // +0x54
//           pHeap->criticalSection = { 0, 0, 0, -1 }; // +0x58
//           pHeap->Initialize(pRegion, size, 0);
//           pHeap->criticalSection.Initialize();
//       }
//       startHeapInner = pHeap;
//   }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap14InitializeHeapEPvj()
{
    IMPORT _ZN2nn3fnd11ExpHeapBase10InitializeEPvjj
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv
    push {r4, r5, r6, lr}
    adds r4, r0, #0x20
    mov r5, r0
    beq L_0035ff38
    mov r3, #0
    str r3, [r4, #4]
    str r3, [r4, #8]
    str r3, [r4, #0xc]
    str r3, [r4, #0x10]
    str r3, [r4, #0x14]
    str r3, [r4, #0x18]
    str r3, [r4, #0x54]
    str r3, [r4, #0x58]
    add r0, r4, #0x5c
    mvn ip, #0
    stm r0, {r3, ip}
    ldr r0, =0x0063dee0
    str r0, [r4]
    mov r0, r4
    bl _ZN2nn3fnd11ExpHeapBase10InitializeEPvjj
    add r0, r4, #0x58
    bl _ZN2nn2os15CriticalSection10InitializeEv
L_0035ff38
    str r4, [r5, #0x1c]
    pop {r4, r5, r6, pc}
}
}
