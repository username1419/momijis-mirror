// NetAppLib::JoinFesta::JoinFestaInformationMessage::JoinFestaInformationMessage @ 0x0048de70
// (retail span 0x0048de70..0x0048df44, 212 bytes).
// Builds the message holder on the given heap: it zeroes the five words at
// +0x4..+0x14, allocates the 0x260-byte message descriptor and that descriptor's
// JoinFestaPersonalData base, allocates the 0x17c8-byte descriptor array, fills
// the array's two leading words before running its element constructor, then
// points both descriptor back-links at the descriptor itself.
//
// Image symbol: _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. The constructor stores two fixed vptr literals (0x0064e600 for the
// holder, 0x0064e53c for the descriptor), which a C++ constructor cannot spell
// because it names `_ZTVJoinFestaInformationMessage` instead, and the array's
// elements are built by an explicit `__aeabi_vec_ctor_nocookie_nodtor` call over
// the 0x005a3d28 table, which no `new[]` reproduces (notes/asm_to_cpp.md,
// "Vtable-carrying constructors in C++"; notes/source_style.md §6).
#include <NetAppLib/JoinFesta/JoinFestaInformationMessage.h>

namespace NetAppLib
{
namespace JoinFesta
{
__asm JoinFestaInformationMessage::JoinFestaInformationMessage(gfl2::heap::CtrHeapBase* pHeap)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor

    push    {r4, r5, r6, r7, r8, lr}
    add     r4, r0, #4
    mov     r7, #0
    ldr     r2, =0x0064e600
    mov     r5, #0xa
    mov     r6, r1
    str     r2, [r0]
    str     r7, [r0, #4]
    str     r7, [r0, #8]
    str     r7, [r0, #0xc]
    str     r7, [r0, #0x10]
    str     r7, [r0, #0x14]
    mov     r0, #0x260
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0
    beq     Lmessage_allocated
    ldr     r2, =0x0064e53c
    str     r7, [r0]
    str     r7, [r0, #4]!
    mvn     r1, #0
    str     r2, [r0, #4]!
    str     r1, [r0, #4]!
    add     r0, r0, #4
    bl      _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev
    sub     r0, r0, #0x10
    strb    r7, [r0, #0x258]
Lmessage_allocated
    str     r0, [r4]
    ldr     r0, =0x000017c8
    mov     r1, r6
    bl      _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0
    nop
    beq     Larray_allocated
    add     r0, r0, #8
    sub     r6, r0, #8
    mov     r1, #0x260
    stmia   r6, {r1, r5}
    mov     r2, r1
    ldr     r1, =0x005a3d28
    mov     r3, r5
    blx     __aeabi_vec_ctor_nocookie_nodtor
Larray_allocated
    add     r1, r4, #4
    stmia   r1, {r0, r5}
    ldr     r0, [r4]
    str     r0, [r0]
    ldr     r0, [r4]
    str     r0, [r0, #4]
    sub     r0, r4, #4
    pop     {r4, r5, r6, r7, r8, pc}
}
} // namespace JoinFesta
} // namespace NetAppLib
