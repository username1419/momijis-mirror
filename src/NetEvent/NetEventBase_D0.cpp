// NetEvent::NetEventBase::~NetEventBase (deleting) @ 0x00434728 (68-byte retail
// span, 0x00434728..0x0043476c).
// Vtable slot 0x04. Restores both vptrs of the two-base object (0x0064c808 for the
// event base, 0x0064c830 for the NijiNetworkErrorListener sub-object), then tells
// the network error manager that this listener is gone and releases the object.
//
// Image symbol: _ZN8NetEvent12NetEventBaseD0Ev
//
// Lane: asm. The two vptr stores are fixed literal addresses, so the C++ destructor
// would reference `_ZTV` twice (no scatter region for either), and `delete this`
// puts the deleting slot in the same section as the complete one. The span also
// carries a `mov r0, r0` interworking pad that no source form emits.
//
// C++ equivalent:
//   NetEvent::NetEventBase::~NetEventBase()   // +0x04
//   {
//       if (pErrorManager->GetInstance() != NULL)
//           pErrorManager->GetInstance()->RemoveListener(this);
//       delete this;
//   }
extern "C"
{
__asm void _ZN8NetEvent12NetEventBaseD0Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1434
    IMPORT _ZdlPv
    ldr r1, [pc, #56]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0]
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_00434754
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    bl func_003f1434
L_00434754
    mov r0, r4
    mov r0, r0
    pop {r4, lr}
    nop
    b _ZdlPv
    dcd 0x0064c808
}
}
