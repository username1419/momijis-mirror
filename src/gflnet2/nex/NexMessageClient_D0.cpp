// gflnet2::nex::NexMessageClient::~NexMessageClient @ 0x0040bf08 (44-byte retail span, 0x0040bf08..0x0040bf34)
//
// Deleting destructor: re-points the vptr at 0x0064bcd8, runs the shared teardown
// at 0x0040bc74 and frees the storage through the nn::nex base's operator delete
// at 0x0017b9ec.
//
// Image symbol: _ZN7gflnet23nex16NexMessageClientD0Ev
//
// Lane: asm. Deleting destructor: fixed vptr literal 0x0064bcd8, a `mov r0, r0`
// interworking barrier before the delete branch, and the C++ spelling would emit
// the D1 slot and the vtable as well.
//
// C++ equivalent:
//   NexMessageClient::~NexMessageClient()
//   {
//       func_0040bc74(this);
//   }
extern "C"
{
__asm void _ZN7gflnet23nex16NexMessageClientD0Ev()
{
    IMPORT func_0040bc74
    IMPORT func_0017b9ec
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064bcd8
    str r0, [r4]
    mov r0, r4
    bl func_0040bc74
    mov r0, r4
    mov r0, r0
    pop {r4, lr}
    b func_0017b9ec
}
}
