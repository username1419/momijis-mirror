// gfl2::math::Matrix44::Matrix44 @ 0x0036225c (retail span 0x0036225c..0x003622d4,
// 120 bytes, plus the 12-byte literal pool at 0x003622c8: 1.0f, 0.0f and the
// address 0x00361914 of the Vector4 element constructor).
//
// Default constructor: array-constructs the four gfl2::math::Vector4 rows through
// __aeabi_vec_ctor_nocookie_nodtor and then stores the identity matrix over them, so
// the rows built by Vector4() are overwritten before the object is handed back.
//
// Image symbol: _ZN4gfl24math8Matrix44C1Ev
//
// Lane: asm. Constructor, and armcc 4.1 hoists 1.0f and 0.0f into s17/s16 across the
// vector-constructor call rather than reloading them afterwards, pushes d8 for the
// VFP frame and passes the element count (r3 = 4) and element size (r2 = 0x10) to
// the helper by hand; the stores then walk the rows as single scalar `vstr`s, not as
// four Vector4 assignments.
//
// C++ equivalent:
//   Matrix44::Matrix44()
//   {
//       for (u32 i = 0; i < 4; i++)
//           m_row[i] = Vector4();                 // element constructor 0x00361914
//
//       m_row[0] = Vector4(1.0f, 0.0f, 0.0f, 0.0f);
//       m_row[1] = Vector4(0.0f, 1.0f, 0.0f, 0.0f);
//       m_row[2] = Vector4(0.0f, 0.0f, 1.0f, 0.0f);
//       m_row[3] = Vector4(0.0f, 0.0f, 0.0f, 1.0f);
//   }

#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl24math8Matrix44C1Ev()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor

    push  {r4, lr}
    ldr   r1, [pc, #0x68]
    mov   r3, #4
    vpush {d8}
    mov   r2, #0x10
    vldr  s17, [pc, #0x50]
    vldr  s16, [pc, #0x50]
    blx   __aeabi_vec_ctor_nocookie_nodtor
    vstr  s17, [r0]
    vstr  s16, [r0, #4]
    vstr  s16, [r0, #8]
    vstr  s16, [r0, #0xc]
    add   r1, r0, #0x10
    add   r2, r0, #0x24
    vstmia r1, {s16, s17}
    vstr  s16, [r0, #0x18]
    vstr  s16, [r0, #0x1c]
    vstr  s16, [r0, #0x20]
    vstmia r2, {s16, s17}
    vstr  s16, [r0, #0x2c]
    add   r0, r0, #0x30
    vstr  s16, [r0]
    vstr  s16, [r0, #4]
    add   r0, r0, #8
    vstmia r0, {s16, s17}
    vpop  {d8}
    pop   {r4, pc}
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x00361914
}
}
