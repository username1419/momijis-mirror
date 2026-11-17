// Field::MoveModel::FieldMoveModelAreaCharaAccessor::~FieldMoveModelAreaCharaAccessor
// @ 0x003b7974 (retail span 0x003b7974..0x003b7978, 4 bytes).
//
// Complete-object destructor of the area chara accessor. The class holds no
// members and owns nothing, so the body is the return itself; it runs whenever
// an accessor is destroyed through its own type.
//
// Image symbol: _ZN5Field9MoveModel31FieldMoveModelAreaCharaAccessorD1Ev
//
// Lane: asm. The destructor is the class's first declared virtual, so a C++
// definition here would also emit the deleting variant and
// `_ZTVN5Field9MoveModel31FieldMoveModelAreaCharaAccessorE` (retail keeps that
// table in the raw data tail), and the 4-byte body is the bare `bx lr` epilogue.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveModelAreaCharaAccessor::~FieldMoveModelAreaCharaAccessor()
//   {
//   }
extern "C"
{
__asm void _ZN5Field9MoveModel31FieldMoveModelAreaCharaAccessorD1Ev()
{
    bx lr
}
}
