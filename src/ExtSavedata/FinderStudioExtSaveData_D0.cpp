// ExtSavedata::FinderStudioExtSaveData::~FinderStudioExtSaveData (deleting form) @ 0x0015e914 (retail span
// 0x0015e914..0x0015e940, 44 bytes, plus the 4-byte literal pool at 0x0015e93c).
//
// Deleting destructor: replaces the vptr with 0x0063da24, runs the two teardown halves func_0035fd50 and
// func_003f803c (the object itself is the second half's argument, in r1) and then branches to the deallocation
// leaf func_00301810 with the object still in r0. The vptr store happens before either teardown call.
//
// Image symbol: _ZN11ExtSavedata23FinderStudioExtSaveDataD0Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x0063da24, so a C++ definition would emit
// `_ZTV23FinderStudioExtSaveData` while retail keeps the table in its raw data tail. The two teardown calls also
// have no proven identity and one of them takes a register value this port cannot type, so the deleting form has
// no source shape here.
//
// C++ equivalent:
//   ~FinderStudioExtSaveData()   // deleting form
//   {
//       func_0035fd50();         // member teardown
//       func_003f803c(this);     // base teardown; retail passes the object in r1
//   }                            // then func_00301810(this), the deallocation leaf

#include <ExtSavedata/FinderStudioExtSaveData.h>

extern "C"
{
__asm void _ZN11ExtSavedata23FinderStudioExtSaveDataD0Ev()
{
    IMPORT func_00301810
    IMPORT func_0035fd50
    IMPORT func_003f803c
    ldr r1, [pc, #32]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0035fd50
    mov r1, r4
    bl func_003f803c
    mov r0, r4
    pop {r4, lr}
    b func_00301810
    DCD 0x0063da24
}
}
