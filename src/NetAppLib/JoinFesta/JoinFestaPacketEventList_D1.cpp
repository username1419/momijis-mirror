// NetAppLib::JoinFesta::JoinFestaPacketEventList::~JoinFestaPacketEventList @ 0x0048bd48
// (184-byte retail span, 0x0048bd48..0x0048be00; the last two words are the pool).
// Complete-object destructor. It republishes the JoinFestaPacketEventList vptr, frees
// the two heap blocks the list owns (the element array through _ZdaPv at +0xc and the
// owning block through _ZdlPv at +0x8) and clears its counters, then repeats the same
// pair for the second half of the layout through the +8-shifted base, and finally
// asserts that the registered-slot word at 0x006a39b0 is still set before clearing it.
//
// Image symbol: _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064e5a0, and the second half of
// the teardown is reached by shifting the base pointer (`add r4, r4, #8`) instead of
// naming the members; C++ would reference the class vtable symbol, which has no
// scatter region.
//
// C++ shape: vptr = &JoinFestaPacketEventList_vtbl; delete[] pArray; delete pBlock;
// zero the counters; the same pair for the second half; GFLassert(slot); slot = NULL.

#include <NetAppLib/JoinFesta/JoinFestaPacketEventList.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #160]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0048bd70|
    bl _ZdaPv
    str r5, [r4, #12]
|L0048bd70|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0048bd84|
    bl _ZdlPv
    str r5, [r4, #8]
|L0048bd84|
    str r5, [r4, #16]
    str r5, [r4, #20]
    str r5, [r4, #24]
    add r4, r4, #8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0048bdbc|
    bl _ZdaPv
    str r5, [r4, #4]
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048bdbc|
    bl _ZdlPv
    str r5, [r4]
|L0048bdbc|
    ldr r6, [pc, #56]
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    ldr r0, [r6]
    sub r4, r4, #8
    cmp r0, #0
    bne |L0048bdec|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0048bdec|
    mov r0, r4
    str r5, [r6]
    pop {r4, r5, r6, pc}
    DCD 0x0064e5a0
    DCD 0x006a39b0
}
}
