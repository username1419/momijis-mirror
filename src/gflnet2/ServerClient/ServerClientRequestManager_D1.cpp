// gflnet2::ServerClient::ServerClientRequestManager::~ServerClientRequestManager @ 0x00407f24
// (80-byte retail span, 0x00407f24..0x00407f74)
//
// Complete-object destructor: re-points the vptr at 0x0064bc4c, runs Finalize
// (0x00407ae8), then clears the manager singleton at 0x006a3990, asserting first
// when the pointer was already null.
//
// Image symbol: _ZN7gflnet212ServerClient26ServerClientRequestManagerD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1) with the fixed vptr
// literal 0x0064bc4c; the C++ spelling emits its own D0 and the vtable.
//
// C++ equivalent:
//   ServerClientRequestManager::~ServerClientRequestManager()
//   {
//       this->Finalize();
//       if (s_pInstance == NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       s_pInstance = NULL;   // 0x006a3990
//   }
extern "C"
{
__asm void _ZN7gflnet212ServerClient26ServerClientRequestManagerD1Ev()
{
    IMPORT func_00407ae8
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064bc4c
    str r0, [r4]
    mov r0, r4
    bl func_00407ae8
    ldr r5, =0x006a3990
    ldr r0, [r5]
    cmp r0, #0
    bne |set_backptr|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|set_backptr|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
