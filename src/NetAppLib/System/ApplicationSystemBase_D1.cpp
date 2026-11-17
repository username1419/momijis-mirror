// NetAppLib::System::ApplicationSystemBase::~ApplicationSystemBase @ 0x0047c2e8
// (60-byte retail span, 0x0047c2e8..0x0047c324, ending with the vptr literal pool
// word 0x0064e180).
// The complete destructor of the per-application state machine. It publishes the
// vptr, runs the class's own Destroy step (which releases the frame manager and
// the rendering managers), and, when the "no fade request" byte at +0x4a is set,
// pushes its companion byte at +0x4b into the global at func_0035fce0()+0x84.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev
//
// Lane: asm. The vptr is stored from the fixed literal 0x0064e180, where C++ would
// reference `_ZTV<ApplicationSystemBase>` (no scatter region), and the closing
// `strb` writes through a callee-returned global pointer with a sign-extended
// byte, which is the shape of the original source's plain field store.
//
// C++ equivalent:
//   ~ApplicationSystemBase()                         // D1
//   {
//       Destroy();                                   // own step, 0x0047bd8c
//       if (m_bNoFadeRequest != 0)                   // +0x4a
//           func_0035fce0()->bUnk84 = m_bUnk4b;      // +0x4b
//   }
extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev()
{
    IMPORT _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv
    IMPORT func_0035fce0
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    str r0, [r4]
    mov r0, r4
    bl _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv
    ldrb r0, [r4, #74]
    cmp r0, #0
    beq |L0047c318|
    bl func_0035fce0
    ldrsb r1, [r4, #75]
    strb r1, [r0, #132]
|L0047c318|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064e180
}
}
