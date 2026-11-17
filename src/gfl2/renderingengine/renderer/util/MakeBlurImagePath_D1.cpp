// gfl2::renderingengine::renderer::util::MakeBlurImagePath::~MakeBlurImagePath
// @ 0x003410ec (76-byte retail span, 0x003410ec..0x00341138).
//
// Complete-object destructor of the blur-image post-effect path. It stores the
// class vptr and releases the two objects it owns at +0x160 and +0x164 through
// their slot 1 (+0x4); the slots are left holding the released pointers.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util17MakeBlurImagePathD1Ev
//
// Lane: asm. A C++ destructor definition emits the whole D0/D1/D2 group in one
// section, and the vptr store needs the fixed literal 0x00648464 (vtable + 8)
// because retail keeps the vtable in the raw data tail; the class also has no
// header under include/.
//
// C++ equivalent:
//   MakeBlurImagePath::~MakeBlurImagePath()
//   {
//       if (m_pObject160 != NULL)
//       {
//           m_pObject160->vfunc_1();
//       }
//       if (m_pObject164 != NULL)
//       {
//           m_pObject164->vfunc_1();
//       }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util17MakeBlurImagePathD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #352]
    ldr r1, [pc, #52]
    cmp r0, #0
    str r1, [r4]
    beq L_00341114
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00341114
    ldr r0, [r4, #356]
    cmp r0, #0
    beq L_0034112c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0034112c
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648464
}
}
