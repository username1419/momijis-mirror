// ExtSavedata::RegulationExtSaveData::~RegulationExtSaveData (deleting form) @ 0x0015cc70 (retail span
// 0x0015cc70..0x0015ccbc, 76 bytes, plus the 4-byte literal pool at 0x0015ccb8).
//
// Deleting destructor: replaces the vptr with 0x0063d9f4 and deletes[] the work block at +0x1c with _ZdaPv,
// clearing the slot when it was set, then runs the two teardown halves func_0035fd50 and func_003f803c (the
// object in r1) and branches to the deallocation leaf _ZdlPv. The two `nop`s around the second teardown
// call are retail's own words, not padding this port added.
//
// Image symbol: _ZN11ExtSavedata21RegulationExtSaveDataD0Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x0063d9f4, so a C++ definition would emit
// `_ZTV21RegulationExtSaveData` while retail keeps the table in its raw data tail. The body also mixes a raw
// `delete[]` on an untyped pointer with two teardown calls that have no proven identity.
//
// C++ equivalent:
//   ~RegulationExtSaveData()     // deleting form
//   {
//       delete[] m_pWork;        // _ZdaPv; the slot is then set to NULL
//       func_0035fd50();         // member teardown
//       func_003f803c(this);     // base teardown; retail passes the object in r1
//   }                            // then _ZdlPv(this), the deallocation leaf

#include <ExtSavedata/RegulationExtSaveData.h>

extern "C"
{
__asm void _ZN11ExtSavedata21RegulationExtSaveDataD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT _ZdaPv
    IMPORT func_003f803c
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #56]
    ldr r0, [r0, #28]
    str r1, [r4]
    cmp r0, #0
    beq L_0015cc98
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #28]
L_0015cc98
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_003f803c
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0063d9f4
}
}
