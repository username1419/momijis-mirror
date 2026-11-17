// NetAppLib::JoinFesta::JoinFestaPersonalData::JoinFestaPersonalData
// @ 0x00484ea0 (retail span 0x00484ea0..0x00484f0c, 108 bytes).
//
// Constructor of one Festival Plaza friend record: installs the vtable, stamps
// the record kind 7 and the 0x880 marker at +0x1f8, builds the
// DressUpParamSaveData member at +0x4c, zeroes the 0x68 bytes at +0x10 that
// cover it, and finishes with Reset.
//
// Image symbol: _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x0064e52c and then erases the
// member it just constructed: the DressUpParamSaveData constructor call at +0x4c
// is undone by the 0x68-byte memclr over +0x10. The member is not declared in
// the class header, so no C++ member initialiser reproduces the
// store/build/erase order.
//
// C++ equivalent:
//   JoinFestaPersonalData()
//   {
//       m_kind = 7;                            // +0x08
//       m_value = 0;                           // +0x0c
//       m_dressUp = DressUpParamSaveData();    // +0x4c, erased below
//       memclr(this + 0x10, 0x68);
//       m_unk2c = 0;                           // +0x2c
//       m_marker = 0x880;                      // +0x1f8
//       Reset();
//   }
#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>

namespace NetAppLib
{
namespace JoinFesta
{
__asm JoinFestaPersonalData::JoinFestaPersonalData()
{
    IMPORT _ZN6System20DressUpParamSaveDataC1Ev
    IMPORT __aeabi_memclr4
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData5ResetEv

    ldr     r1, =0x0064e52c
    push    {r4, r5, r6, lr}
    mov     r5, #0
    str     r1, [r0], #8
    mov     r1, #7
    strb    r1, [r0]
    strb    r5, [r0, #1]
    str     r5, [r0, #4]
    strb    r5, [r0, #2]
    strb    r5, [r0, #3]
    add     r0, r0, #0x44
    bl      _ZN6System20DressUpParamSaveDataC1Ev
    mov     r6, r0
    sub     r4, r0, #0x3c
    mov     r1, #0x68
    mov     r0, r4
    bl      __aeabi_memclr4
    str     r5, [r4, #0x1c]
    ldr     r2, [r6, #0x1ac]
    mov     r2, #0x880
    sub     r4, r6, #0x4c
    mov     r0, r4
    str     r2, [r6, #0x1ac]
    bl      _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData5ResetEv
    mov     r0, r4
    pop     {r4, r5, r6, pc}
}
} // namespace JoinFesta
} // namespace NetAppLib
