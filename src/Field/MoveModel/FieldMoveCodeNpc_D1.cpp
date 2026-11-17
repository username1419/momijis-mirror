// Field::MoveModel::FieldMoveCodeNpc::~FieldMoveCodeNpc @ 0x003adfbc (retail span
// 0x003adfbc..0x003adfc0, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The move-code object keeps only
// its own 0xc bytes at +0x4 and nothing to release, so the body is a bare return
// with no vptr store.
//
// Image symbol: _ZN5Field9MoveModel16FieldMoveCodeNpcD1Ev
//
// Lane: asm. A destructor whose C++ definition would also emit
// _ZTV<FieldMoveCodeNpc> (its first declared virtual) into the TU, which retail
// keeps in the raw data tail.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeNpc::~FieldMoveCodeNpc()
//   {
//       // nothing to release
//   }

#include <Field/MoveModel/FieldMoveCodeNpc.h>

extern "C"
{
__asm void _ZN5Field9MoveModel16FieldMoveCodeNpcD1Ev()
{
    bx lr
}
}
