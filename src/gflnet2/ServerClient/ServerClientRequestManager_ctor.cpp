// gflnet2::ServerClient::ServerClientRequestManager::
// ServerClientRequestManager @ 0x00407d8c (retail span 0x00407d8c..0x00407ed0,
// 324 bytes; 308 bytes of code plus the four literal words 0x006a3990 (singleton
// slot), 0x0064bc4c (vptr; vtable 0x0064bc44 + 8), 0x00649374 (a sub-object vptr
// stored at +0x80) and 0x005a39e4 (the request-sequence node constructor))
// Publishes the manager singleton (asserting it was free), sets the vptr, clears
// +0x8..+0x10, +0x14 and +0x80..+0x9c, constructs the five 0x10-byte
// request-sequence nodes at +0x114, fills their free list at +0x100, links them
// and publishes the list head at +0x14.
//
// Image symbol: _ZN7gflnet212ServerClient26ServerClientRequestManagerC1Ev
//
// Lane: vptr literals plus a compiler-runtime array constructor. Retail stores
// the manager vtable and a second object vtable from fixed literals, where C++
// can only store `_ZTV` references, and it builds the node array through
// __aeabi_vec_ctor_nocookie_nodtor driven by a raw constructor pointer. The
// free-list loop then walks the raw node array while keeping the node count in a
// hand-threaded register set (r6/r9/sl/fp/ip), a schedule no C++ loop reproduces
// (notes/asm_to_cpp.md).
#include <gflnet2/ServerClient/ServerClientRequestManager.h>

namespace gflnet2
{
namespace ServerClient
{
__asm ServerClientRequestManager::ServerClientRequestManager()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT __aeabi_vec_ctor_nocookie_nodtor

    push    {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov     r4, r0
    ldr     r5, =0x006a3990
    ldr     r0, [r5]
    cmp     r0, #0
    beq     Lrequestmanager_singleton_free
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
Lrequestmanager_singleton_free
    ldr     r2, =0x0064bc4c
    mov     r0, #0
    str     r4, [r5]
    add     r3, r4, #8
    mov     r1, r0
    mov     r5, r0
    str     r2, [r4]
    stmia   r3, {r0, r1, r5}
    mov     r3, #5
    str     r0, [r4, #0x14]
    str     r5, [r4, #0x84]
    str     r5, [r4, #0x88]
    str     r5, [r4, #0x8c]
    ldr     r1, =0x00649374
    str     r5, [r4, #0x90]
    str     r5, [r4, #0x94]
    str     r5, [r4, #0x98]
    str     r1, [r4, #0x80]
    ldr     r1, =0x005a39e4
    mov     r2, #0x10
    add     r0, r4, #0x114
    str     r5, [r4, #0x9c]
    blx     __aeabi_vec_ctor_nocookie_nodtor
    sub     r0, r0, #0x94
    mov     r1, #5
    add     r6, r0, #4
    str     r1, [r0, #0x10]
    add     r3, r0, #0x94
    add     ip, r0, #0xe4
    add     r2, r0, #0x80
    stmia   r6, {r2, r3, ip}
    mov     r1, #0
    mvn     sl, #15
    mov     ip, #4
    mov     fp, #16
    mov     r6, #8
Lrequestmanager_node_loop
    ldr     r4, [r0, #8]
    add     r3, r2, r1, lsl #2
    add     r7, sl, r1, lsl #4
    add     r9, ip, r1, lsl #4
    str     r3, [r4, r1, lsl #4]
    ldr     r4, [r0, #8]
    add     r3, r6, r1, lsl #4
    add     r8, r1, #1
    str     r5, [r4, r3]
    ldr     r4, [r0, #8]
    add     r7, r7, r4
    str     r7, [r4, r9]
    ldr     r4, [r0, #0x10]
    cmp     r4, r8
    bls     Lrequestmanager_node_linked
    ldr     r4, [r0, #8]
    add     r7, fp, r1, lsl #4
    add     r7, r7, r4
    str     r7, [r4, r3]
Lrequestmanager_node_linked
    ldr     r3, [r0, #0xc]
    str     r5, [r3, r1, lsl #2]
    ldr     r3, [r0, #0x10]
    add     r1, r1, #1
    cmp     r3, r1
    bhi     Lrequestmanager_node_loop
    ldr     r1, [r0, #8]
    add     r2, r0, #0x14
    stmia   r2, {r1, r5}
    str     r5, [r0, #0x1c]
    sub     r0, r0, #0x80
    pop     {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
}
} // namespace ServerClient
} // namespace gflnet2
