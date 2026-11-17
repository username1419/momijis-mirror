// app::event::FieldPokeListEvent deleting destructor @ 0x0031a718 (36-byte
// retail span, 0x0031a718..0x0031a73c, the last four bytes being the vptr
// literal).
//
// Primary vtable slot 1. It installs the class vptr, hands the member at +0x2c
// to func_002e7c40 for teardown, and passes the unadjusted object to operator
// delete.
//
// Image symbol: _ZN3app5event18FieldPokeListEventD0Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits _ZTV3app5event18FieldPokeListEventE for a table retail keeps in the raw
// data tail, and it emits the D1 pinned in its own TU. The vptr is the fixed
// literal 0x006471e4 stored through the pre-index writeback
// `str r1, [r0], #44`, which also advances the pointer the teardown receives;
// `this` is rebuilt afterwards with `sub r0, r0, #44`. A C++ destructor stores
// the vptr from the generated _ZTV and addresses the member from `this`. The
// body also carries the `mov r0, r0` barrier before the frame is popped.
//
// C++ equivalent:
//   FieldPokeListEvent::~FieldPokeListEvent()
//   {
//       func_002e7c40(&m_unk2c);   // App::PokeList::IntermediateData at +0x2c
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app5event18FieldPokeListEventD0Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #44
    bl func_002e7c40
    sub r0, r0, #44
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006471e4
}
}
