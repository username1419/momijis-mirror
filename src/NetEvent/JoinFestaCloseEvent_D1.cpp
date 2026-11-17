// NetEvent::JoinFestaCloseEvent::~JoinFestaCloseEvent @ 0x0043856c (72-byte
// retail span, 0x0043856c..0x004385b4).
// Complete destructor: republishes the class vptr 0x0064c9d8, releases the
// network error manager (0x003f14bc only when 0x004bf0a0 reports a live error,
// then 0x003f151c), calls 0x003f8c1c with 0x20, and tail-calls
// the Field::EventMapJumpCore base destructor. Runs when the close event finishes.
//
// Image symbol: _ZN8NetEvent19JoinFestaCloseEventD1Ev
//
// Lane: asm. The destructor is the class key function and opens with the fixed
// vptr literal 0x0064c9d8, and the base is Field::EventMapJumpCore rather than
// NetEventBase, so the C++ form would emit _ZTV and need the base named.
//
// C++ equivalent:
//   JoinFestaCloseEvent::~JoinFestaCloseEvent()
//   {
//       NijiNetworkErrorManager* pManager = gfl2::base::SingletonAccessor<NijiNetworkErrorManager>::GetInstance();
//       if (func_004bf0a0() != 0)
//       {
//           func_003f14bc(pManager);
//       }
//       func_003f151c(pManager);
//       func_003f8c1c(0x20);
//       // EventMapJumpCore::~EventMapJumpCore() runs last
//   }

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaCloseEventD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_004bf0a0
    IMPORT func_003f14bc
    IMPORT func_003f151c
    IMPORT func_003f8c1c
    IMPORT _ZN5Field16EventMapJumpCoreD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #52]
    str r0, [r4]
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r5, r0
    bl func_004bf0a0
    cmp r0, #0
    movne r0, r5
    blne func_003f14bc
    mov r0, r5
    bl func_003f151c
    mov r0, #32
    bl func_003f8c1c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN5Field16EventMapJumpCoreD1Ev
    dcd 0x0064c9d8
}
}
