// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_6 @
// 0x004cd7b0, non-virtual thunk for the interface base at +0x18 (160-byte retail
// span, 0x004cd7b0..0x004cd850).
// Reports the play-status confirm result to the Niji error manager from the
// offset subobject: the ready flag at +0x14 of the subobject decides whether the
// listener at +0x20 gets the raw code or whether a full result record is built
// and sent, after which the reported flag at +0x10 is raised.
//
// Image symbol: _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence23OnPgl5xxResult_ListenerEjj
//
// C++ equivalent: the same body with `this` rebased by 0x18 first; the
// subobject fields are then at 0x18-relative offsets.
//
// Lane: asm. `_ZThn24_` is a compiler-generated non-virtual thunk: only armcc
// emits the adjustor and the fall-through into the primary slot, so the body
// cannot be written as a definition (notes/asm_to_cpp.md; `source_style.md` §6
// lists adjustor thunks as a deliberate raw-offset exception).

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence23OnPgl5xxResult_ListenerEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f04f4
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #20]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    beq |L004cd7f0|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd840|
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1, #8]
    mov r1, r5
    blx r3
    b |L004cd840|
|L004cd7f0|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f04f4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd838|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
|L004cd838|
    mov r0, sp
    mov r0, r0
|L004cd840|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
