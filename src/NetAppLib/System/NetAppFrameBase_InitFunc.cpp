// NetAppLib::System::NetAppFrameBase::InitFunc @ 0x00479fc8 (252-byte retail
// span, 0x00479fc8..0x0047a0c4).
//
// Vtable slot +0x08: advances the frame's four-state initialisation machine and
// reports 2 while it waits for the engine. State 0 publishes the server-client
// request manager to func_00407374 and moves to 1; state 1 polls slot +0x28 and
// moves to 2 when the work reports it is initialised; state 2 either starts the
// engine (func_0035fe70, func_0035fa8c(4, 1, 2)) and moves to 3, or calls slot
// +0x30 and reports 2; state 3 polls func_0035f81c(4) and reports 2 once it
// returns non-zero.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv
//
// Lane: asm. States 1 and 2 call vtable slots +0x28 and +0x30 and then branch on
// the value the call left in r0, but the header declares both slots `void`
// (IsInitComplete, OnInitComplete) and retyping an existing declaration is not an
// additive header edit. Retail also pads four of the calls with `nop`
// (`nop; bl ...GetInstance`, `bl func_0035f81c; cmp r0, #0; nop; bne`) and keeps
// the reported value in the callee-saved r5, neither of which a C++ body emits.
//
// C++ equivalent:
//     s32 InitFunc()
//     {
//         s32 result = 0;
//         switch (m_nState)                       // +0x04
//         {
//         case 0:
//             if (SingletonAccessor<gflnet2::ServerClient::ServerClientRequestManager>
//                     ::GetInstance() != NULL)
//             {
//                 func_00407374(GetInstance(), m_pWork->pUnk08->pUnk08);  // +0x18/+0x8/+0x8
//             }
//             m_nState = 1;
//             break;
//         case 1:
//             if (this->IsInitComplete() != 0)     // +0x28
//             {
//                 m_nState = 2;
//             }
//             break;
//         case 2:
//             if (m_bUnk1c != 0 && m_bUnk20 == 0)  // +0x1c / +0x20
//             {
//                 func_0035fe70();
//                 func_0035fa8c(4, 1, 2);
//                 m_nState = 3;
//             }
//             else
//             {
//                 result = 2;
//                 this->OnInitComplete();          // +0x30
//             }
//             break;
//         case 3:
//             if (func_0035f81c(4) != 0)
//             {
//                 result = 2;
//                 this->OnInitComplete();          // +0x30
//             }
//             break;
//         }
//         return result;
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv()
{
    IMPORT func_0035f81c
    IMPORT func_0035fa8c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    IMPORT func_0035fe70
    IMPORT func_00407374
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #0
    beq |L00479ffc|
    cmp r0, #1
    beq |L0047a02c|
    cmp r0, #2
    beq |L0047a04c|
    cmp r0, #3
    bne |L0047a0bc|
    b |L0047a09c|
|L00479ffc|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    cmp r0, #0
    mov r6, #1
    beq |L0047a024|
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    ldr r1, [r4, #24]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl func_00407374
|L0047a024|
    str r6, [r4, #4]
    b |L0047a0bc|
|L0047a02c|
    ldr r0, [r4]
    ldr r1, [r0, #40]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #2
    bne |L0047a07c|
    b |L0047a0bc|
|L0047a04c|
    ldrb r0, [r4, #28]
    cmp r0, #0
    beq |L0047a084|
    ldrb r0, [r4, #32]
    cmp r0, #0
    bne |L0047a084|
    bl func_0035fe70
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl func_0035fa8c
    mov r0, #3
|L0047a07c|
    str r0, [r4, #4]
    b |L0047a0bc|
|L0047a084|
    ldr r0, [r4]
    mov r5, #2
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    b |L0047a0bc|
|L0047a09c|
    nop
    bl func_0035fe70
    mov r1, #4
    nop
    bl func_0035f81c
    cmp r0, #0
    nop
    bne |L0047a084|
|L0047a0bc|
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
