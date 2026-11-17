// NetLib::Delivery::DeliveryWirelessSendThread::~DeliveryWirelessSendThread @
// 0x003f49f4 (116-byte retail span, 0x003f49f4..0x003f4a68; the last word is
// the 0x0064b8ac vptr).
// Complete-object destructor, vtable slot 0x00: restores the class vptr, stops
// the gfl2 thread machinery, frees the 0x14000 send buffer at +0xb0, drops the
// shared transport (+0x04), the message record (+0x08) and the owned queue object
// at +0xc8 through its vtable, and closes the handle at +0xb4 with
// svcCloseHandle before returning the object address.
//
// Image symbol: _ZN6NetLib8Delivery26DeliveryWirelessSendThreadD1Ev
//
// Lane: asm. A destructor stores the fixed vptr literal 0x0064b8ac, which C++
// can only spell as `_ZTV<Class> + 8`; the vtable lives in the raw data tail and
// a C++ destructor definition would also emit the D0 variant and the class
// vtable (notes/asm_to_cpp.md). The handle close is the raw supervisor call
// `svc 0x23`.
//
// C++ equivalent:
//   ~DeliveryWirelessSendThread()
//   {
//       m_vptr = (void*)0x0064b8ac; func_0026158c(); func_00263134();
//       if (m_pBufB0) { GflHeapFreeMemoryBlock(m_pBufB0); m_pBufB0 = NULL; }
//       m_unk04 = NULL; m_unk08 = NULL;
//       if (m_pObjectC8) { m_pObjectC8->vfunc_1(); m_pObjectC8 = NULL; }
//       if (m_handleB4) { svcCloseHandle(m_handleB4); m_handleB4 = NULL; }
//   }
#include <NetLib/Delivery/DeliveryWirelessSendThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessSendThreadD1Ev()
{
    IMPORT func_0026158c
    IMPORT func_00263134
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #96]
    str r0, [r4]
    bl func_0026158c
    bl func_00263134
    ldr r0, [r4, #176]
    mov r5, #0
    cmp r0, #0
    beq L_003f4a24
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #176]
L_003f4a24
    str r5, [r4, #4]
    str r5, [r4, #8]
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_003f4a48
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]
L_003f4a48
    ldr r0, [r4, #180]!
    cmp r0, #0
    beq L_003f4a5c
    svc 0x00000023
    str r5, [r4]
L_003f4a5c
    sub r0, r4, #180
    pop {r4, r5, r6, pc}
    DCD 0x0064b8ac
}
}
