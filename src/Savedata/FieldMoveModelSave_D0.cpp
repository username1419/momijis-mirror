// Savedata::FieldMoveModelSave::~FieldMoveModelSave (deleting) @ 0x004565a8
// (retail span 0x004565a8..0x004565b8, 16 bytes, plus the 4-byte vptr literal
// 0x0064d2c8 at 0x004565b4).
//
// Vtable slot +0x04. Stores the class vptr and hands `this` straight to operator
// delete: the class holds nothing but its 0x1218-byte payload, which needs no
// teardown.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSaveD0Ev
//
// Lane: asm. The body is the fixed vptr literal 0x0064d2c8 followed by a `b _ZdlPv`
// tail call, the deleting-destructor shape armcc emits only for a destructor
// definition, whose vptr store no C++ statement reproduces.
//
// C++ equivalent:
//   FieldMoveModelSave::~FieldMoveModelSave()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata18FieldMoveModelSaveD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x0064d2c8
}
}
