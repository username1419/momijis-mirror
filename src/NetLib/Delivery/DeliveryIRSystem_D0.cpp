// NetLib::Delivery::DeliveryIRSystem::~DeliveryIRSystem (deleting) @ 0x003f35d4
// (120-byte retail span, 0x003f35d4..0x003f364c).
// Vtable slot 0x04. Restores the vptr, releases the NetGame at +0x18 and the
// P2pConnectionManager at +0x54, frees the four receive buffers at +0x28..+0x34,
// runs DeliverySystem's own teardown and then releases the object. The
// complete-object slot at 0x003f364c is the same teardown without the delete.
//
// Image symbol: _ZN6NetLib8Delivery16DeliveryIRSystemD0Ev
//
// Lane: asm. The vptr store is the fixed literal 0x0064b7c8 where C++ references
// `_ZTV` (no scatter region), a C++ destructor emits both the complete and the
// deleting slot in one section, and retail's trailing `nop` before the operator
// delete is not a shape `delete this` produces.
//
// C++ equivalent:
//   NetLib::Delivery::DeliveryIRSystem::~DeliveryIRSystem()   // +0x04
//   {
//       if (m_pNetGame18 != NULL) NetGame_release(m_pNetGame18);
//       if (m_pConnectionManager54 != NULL) P2pConnectionManager_release(m_pConnectionManager54);
//       for (u32 i = 0; i < 4; i++)
//       {
//           if (m_aBuffers28[i] != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(m_aBuffers28[i]); m_aBuffers28[i] = NULL; }
//       }
//       DeliverySystem::~DeliverySystem();
//       delete this;
//   }
#include <NetLib/Delivery/DeliveryIRSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery16DeliveryIRSystemD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003e934c
    IMPORT func_003f2388
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT func_0041a430
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [pc, #100]
    str r0, [r6]
    ldr r0, [r6, #24]
    cmp r0, #0
    blne func_0041a430
    ldr r0, [r6, #84]
    cmp r0, #0
    blne func_003e934c
    mov r4, #0
    mov r7, r4
L_003f3604
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]
    cmp r0, #0
    beq L_003f361c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r5, #40]
L_003f361c
    add r4, r4, #1
    cmp r4, #4
    bcc L_003f3604
    mov r0, r6
    bl func_003f2388
    mov r0, r6
    nop
    bl _ZN6NetLib8Delivery14DeliverySystemD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
    DCD 0x0064b7c8
}
}
