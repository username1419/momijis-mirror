// gfl2::animation::GlareAnimationSlot::CreateWorkData @ 0x0036ac64 (retail span
// 0x0036ac64..0x0036aca4, 64 bytes, plus the 4-byte literal at 0x0036aca0, the
// 0x00368994 element initialiser).
//
// Vtable slot 0x0c. It allocates the slot's animation object (0x1cc bytes) on
// the heap in r1, zeroes its first word, array-constructs six 0x4c-byte elements
// from the static initialiser at 0x00368994 with
// __aeabi_vec_ctor_nocookie_nodtor, and publishes the pointer it gets back (less
// four) at +0x34.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Lane: asm. The array construction is driven by the raw initialiser address
// 0x00368994 through __aeabi_vec_ctor_nocookie_nodtor and the result is
// adjusted by a `sub r0, r0, #4`, the shape notes/source_style.md section 6
// records as unreachable from `new[]` or a loop; GlareAnimationSlot also has no
// header here.
//
// C++ equivalent:
//   void GlareAnimationSlot::CreateWorkData()             // vtable slot 0x0c, heap in r1
//   {
//       void* pAnim = operator new(0x1cc, pHeap);  // _ZnwjPN4gfl24heap11CtrHeapBaseE
//       if (pAnim != NULL)
//       {
//           *(u32*)pAnim = 0;
//           __aeabi_vec_ctor_nocookie_nodtor(
//               (u8*)pAnim + 4, (void*)0x00368994, 0x4c, 6);
//       }
//       pUnk34 = pAnim;                            // +0x34
//   }
extern "C"
{
__asm void _ZN4gfl29animation18GlareAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    push {r4, lr}
    mov r4, r0
    mov r0, #460
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_0036ac98
    mov r1, #0
    str r1, [r0], #4
    ldr r1, [pc, #20]
    mov r3, #6
    mov r2, #76
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r0, r0, #4
L_0036ac98
    str r0, [r4, #52]
    pop {r4, pc}
    DCD 0x00368994
}
}
