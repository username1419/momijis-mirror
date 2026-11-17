// poke_3d::model::CharaModel::~CharaModel @ 0x0042b300 (retail span
// 0x0042b300..0x0042b304, 4 bytes).
//
// Complete-object destructor with nothing to release: the four owned objects the
// header lists at +0x4, +0x20, +0xcc and +0xd4 belong to CharaModel::Destroy, so
// the whole body is the `mov r0, r0` barrier.
//
// Image symbol: _ZN7poke_3d5model10CharaModelD1Ev
//
// Lane: asm. The body is a single `mov r0, r0`, the barrier armcc leaves where a
// destructor's own code would go; the destructor is also the class's key
// function, so a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   CharaModel::~CharaModel()
//   {
//       // nothing is released here; Destroy() owns +0x4, +0x20, +0xcc and +0xd4
//   }
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModelD1Ev()
{
    mov r0, r0
}
}
