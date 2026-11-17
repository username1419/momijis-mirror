// NetLib::Delivery::DeliveryManager::~DeliveryManager (complete object) @ 0x003f2cc4
// (retail span 0x003f2cc4..0x003f2d14, 80 bytes), vtable slot 0xc.
// Stores the primary vptr, runs Finalize, then asserts that the singleton slot at
// 0x006a3978 is still set before clearing it and returning the object.
//
// Image symbol: _ZN6NetLib8Delivery15DeliveryManagerD1Ev
//
// Lane: assembly. The vptr store is a fixed literal (0x0064b7ac) whose table lives in
// the raw data tail, so C++ would reference `_ZTV<Class> + 8`; the assertion is a
// hand-expanded GFLassertStop(NULL, 0, NULL) with the arguments zeroed in r0..r2, and
// one definition would also emit the D0 form.
//
// C++ shape: ~DeliveryManager()
//            {
//                Finalize();
//                if (var_006a3978 == 0) gfl2::debug::GFLassertStop(NULL, 0, NULL);
//                var_006a3978 = 0;
//            }

#include <NetLib/Delivery/DeliveryManager.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery15DeliveryManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003f2708
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #56]
    str r0, [r4]
    mov r0, r4
    bl func_003f2708
    ldr r5, [pc, #44]
    ldr r0, [r5]
    cmp r0, #0
    bne L_003f2cfc
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_003f2cfc
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064b7ac
    DCD 0x006a3978
}
}
