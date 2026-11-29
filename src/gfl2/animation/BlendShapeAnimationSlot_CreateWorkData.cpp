// gfl2::animation::BlendShapeAnimationSlot::CreateWorkData @ 0x003731fc (116-byte retail
// span, 0x003731fc..0x00373270; the last word is the element constructor table
// literal).
//
// Vtable slot 0x0c. Allocates the blend-shape pointer table: the model the slot
// points at (+0x24) reports its blend-shape count at +0xcc, and when that count
// is non-zero the slot allocates count*sizeof(pointer) bytes from the caller's
// heap, default-constructs the pointers through
// __aeabi_vec_ctor_nocookie_nodtor and publishes the table at +0x34.
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Embedded asm: the body carries two interworking shapes with no source form -
// the compiled-out GFL_ASSERT in front of the `new[]` keeps its `mov r0..r3,#0`
// argument words closed by a `mov r0,r0` pad, and the allocation-result test
// keeps a `nop` in the middle of the `cmp`/`beq` pair. The heap operator is taken
// with the class's own placement form
// `_ZnajPN4gfl24heap11CtrHeapBaseE`.
extern "C"
{
// C++ shape (the image pins the parameterless `CreateWorkDataEv` spelling while retail
// reads the heap in r1):
//   void BlendShapeAnimationSlot::CreateWorkData()
//   {
//       s32 count = pModel->dwUnkcc;
//       if (count == 0) return;
//       pBlendShape = new (pHeap) void*[count];
//   }
__asm void _ZN4gfl29animation23BlendShapeAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r5, r1
    ldr r0, [r0, #204]
    cmp r0, #0
    beq L_00373268
    cmp r5, #0
    bne L_00373234
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00373234
    ldr r0, [r4, #36]
    mov r1, r5
    ldr r6, [r0, #204]
    lsl r0, r6, #2
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00373264
    ldr r1, [pc, #16]
    mov r3, r6
    mov r2, #4
    blx __aeabi_vec_ctor_nocookie_nodtor
L_00373264
    str r0, [r4, #52]
L_00373268
    pop {r4, r5, r6, pc}
    DCD 0x0036ab60
}
}
