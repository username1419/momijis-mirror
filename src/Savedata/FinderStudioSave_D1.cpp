// Savedata::FinderStudioSave::~FinderStudioSave @ 0x00453824 (52-byte retail
// span, 0x00453824..0x00453858; the two pool words end the span).
// Complete-object destructor of the Poké Finder studio block: stores the class
// vtable and then destroys the three 0x10-byte records at +0x8 with the element
// destructor at 0x003f8a78 (~DressUpParamSaveData), returning `this`.
//
// Image symbol: _ZN8Savedata16FinderStudioSaveD1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x0064d200; a C++ destructor
// would reference `_ZTV<FinderStudioSave>` (the vtable sits in the raw data tail
// with no scatter region) and would also emit the deleting destructor, which
// retail keeps separately at 0x004537f0.
//
// C++ equivalent:
//   FinderStudioSave::~FinderStudioSave()
//   {
//       this->vptr = &vtbl;            // 0x0064d200
//       DestroyArray(this + 0x08, 3);  // 3 x 0x10 bytes, element dtor 0x003f8a78
//   }
extern "C"
{
__asm void _ZN8Savedata16FinderStudioSaveD1Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    ldr r1, [pc, #28]
    mov r3, #3
    str r0, [r4]
    mov r2, #16
    add r0, r4, #8
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d200
    DCD 0x003f8a78
}
}
