// gfl2::thread::Thread::~Thread @ 0x00367be0 (retail span 0x00367be0..0x00367c1c,
// 60 bytes, the last four being the vptr literal at 0x00367c18).
//
// Complete-object destructor: drops the adapter owned at +0x04 through the
// adapter's deleting destructor, clears that field and returns the object. The
// vptr is reset to the Thread table before the delete runs, so a deleting
// destructor reached through `this` sees the Thread vtable, not the base one.
//
// Image symbol: _ZN4gfl26thread6ThreadD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x006495e0 and then
// dispatches the adapter's slot +0x04 with `blx r1`; a source destructor takes
// the vptr from a _ZTV label and emits the deleting variant from the same body.
//
// C++ equivalent:
//   Thread::~Thread()
//   {
//       if (m_pAdapter != NULL)
//       {
//           delete m_pAdapter;
//           m_pAdapter = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl26thread6ThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq L_00367c10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
L_00367c10
    mov r0, r4
    pop {r4, pc}
    DCD 0x006495e0
}
}
