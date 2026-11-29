// Field::MoveModel::FieldMoveModel::GetClassDescriptorSubobject @ 0x004d1084 (12-byte retail span,
// 0x004d1084..0x004d1090).
//
// Secondary vtable slot 0x08: returns the class descriptor stored at
// 0x006a37d0, the same value the primary vfunc_3 returns.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel27GetClassDescriptorSubobjectEv
//
// Lane: asm. The descriptor address is a word of the instruction stream
// (`DCD 0x006a37d0`); a C++ `return` of it emits the same word into
// `.constdata`, which has no scatter region. FieldMoveModel::vfunc_3, the same
// 12-byte body, is asm for the same reason.
//
// C++ equivalent:
//   void* Field::MoveModel::FieldMoveModel::GetClassDescriptorSubobject()
//   {
//       return &var_006a37d0;   // class descriptor
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel27GetClassDescriptorSubobjectEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x006a37d0
}
}
