// gfl2::proc::BaseProcess deleting destructor @ 0x00362e18 (56-byte retail
// span, 0x00362e18..0x00362e50).
//
// Slot 1 (+0x4) of the base process vtable at 0x006492fc. It writes the
// BaseProcess vptr, releases the manager block at +0x14 through
// gfl2::heap::GflHeapFreeMemoryBlock, clears the slot and tail-calls operator
// delete on itself. The complete-object destructor at 0x00362e50 is the same
// body without the release.
//
// Image symbol: _ZN4gfl24proc11BaseProcessD0Ev
//
// Lane: asm. A C++ `BaseProcess::~BaseProcess()` definition emits the whole
// D0/D1/D2 group in one section, so the three 56/4-byte retail spans cannot be
// filled from source, and the vptr store needs the fixed literal 0x00649304
// (vtable + 8) because retail keeps the vtable in the raw data tail.
//
// C++ equivalent:
//   BaseProcess::~BaseProcess()
//   {
//       if (m_pManager14 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pManager14);
//           m_pManager14 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl24proc11BaseProcessD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #36]
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq L_00362e40
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #20]
L_00362e40
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649304
}
}
