// gflnet2::p2p::NetGameBase::~NetGameBase (deleting) @ 0x00415a98 (retail span
// 0x00415a98..0x00415b40, 168 bytes, plus the 12-byte literal pool at 0x00415b34).
//
// Deleting destructor of the P2P game object. It stores the vptr 0x0064be5c, destroys
// the four session objects in the global array at 0x006a3d78 and clears the slots,
// releases the block at var_0066ecf4 + 0x28, then walks the 20-byte entry list reached
// through +0x1024, calls func_00246d5c on each entry's +0x8, releases the list and
// passes the object to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p11NetGameBaseD0Ev
//
// Lane: asm. The vptr is a fixed literal, the final object pointer is rebuilt from the
// already-advanced register (`add r6,r6,#0x1000; add r6,r6,#36` ... `sub r0,r6,#0x1000;
// sub r0,r0,#36` across the `pop`), and gflnet2::p2p::NetGameBase has no header in this
// tree, so none of the fields involved can be named.
//
// C++ equivalent:
//   NetGameBase::~NetGameBase()
//   {
//       // 0x006a3d78 holds four session pointers; each is destroyed through the
//       // object's vtable slot 1
//       for (s32 i = 0; i < 4; ++i)
//       {
//           if (var_006a3d78[i] != NULL)
//           {
//               delete var_006a3d78[i];
//               var_006a3d78[i] = NULL;
//           }
//       }
//       // var_0066ecf4 carries one heap block at +0x28: release it and clear the slot,
//       // then walk the 20-byte entry list at +0x1024, calling func_00246d5c on each
//       // entry's +0x8, and release the list itself
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet23p2p11NetGameBaseD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00246d5c
    IMPORT func_0019220c
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, =0x0064be5c
    ldr r5, =0x006a3d78
    mov r7, r4
    str r0, [r6]
|session_loop|
    ldr r0, [r5, r4, lsl #2]
    cmp r0, #0
    beq |session_next|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, r4, lsl #2]
|session_next|
    add r4, r4, #1
    cmp r4, #4
    blt |session_loop|
    ldr r4, =0x0066ecf4
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |block_freed|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r4, #40]
|block_freed|
    add r6, r6, #0x1000
    add r6, r6, #36
    ldrd r4, [r6]
    cmp r4, r5
    beq |free_array|
|entry_loop|
    add r0, r4, #8
    bl func_00246d5c
    add r4, r4, #20
    cmp r4, r5
    bne |entry_loop|
|free_array|
    ldr r0, [r6]
    bl func_0019220c
    sub r0, r6, #0x1000
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #36
    b _ZdlPv
}
}
