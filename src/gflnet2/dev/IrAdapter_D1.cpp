// gflnet2::dev::IrAdapter::~IrAdapter @ 0x004097b8 (92-byte retail span, 0x004097b8..0x00409814)
//
// Complete-object destructor: re-points the vptr at 0x0064bc7c and closes the
// three IR session handles at +0x40, +0x3c and +0x38, clearing each slot after
// its close.
//
// Image symbol: _ZN7gflnet23dev9IrAdapterD1Ev
//
// Lane: asm. Each handle close is the kernel supervisor call inlined as
// `svc 0x23` (svcCloseHandle); no source form produces the inline instruction, and
// the fixed vptr literal 0x0064bc7c plus the D1 group pin rule the C++ destructor
// out as well.
//
// C++ equivalent:
//   IrAdapter::~IrAdapter()
//   {
//       if (m_handle40 != 0)
//       {
//           svcCloseHandle(m_handle40);
//           m_handle40 = 0;
//       }
//       if (m_handle3c != 0)
//       {
//           svcCloseHandle(m_handle3c);
//           m_handle3c = 0;
//       }
//       if (m_handle38 != 0)
//       {
//           svcCloseHandle(m_handle38);
//           m_handle38 = 0;
//       }
//   }
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapterD1Ev()
{
    ldr r1, =0x0064bc7c
    push {r4, r5, r6, lr}
    add r4, r0, #64
    str r1, [r0]
    ldr r0, [r0, #64]
    mov r5, #0
    cmp r0, #0
    beq |h1|
    svc 0x00000023
    str r5, [r4]
|h1|
    ldr r0, [r4, #-4]!
    cmp r0, #0
    beq |h2|
    svc 0x00000023
    str r5, [r4]
|h2|
    ldr r0, [r4, #-4]!
    cmp r0, #0
    beq |h3|
    svc 0x00000023
    str r5, [r4]
|h3|
    sub r0, r4, #56
    pop {r4, r5, r6, pc}
}
}
