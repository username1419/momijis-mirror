// poke_3d::model::CharaModel::~CharaModel (complete) @ 0x0042b300 (4-byte
// retail span, 0x0042b300..0x0042b304; the span is one `mov r0, r0` interworking
// pad, no instructions of its own).
// The scatter record for the class's complete-object destructor owns only the
// alignment pad the linker put there: this instantiation of the destructor is
// never emitted, and the class vptr store and base teardown belong to the
// deleting destructor at 0x00420b80.
//
// Image symbol: _ZN7poke_3d5model10CharaModelD1Ev
//
// C++ equivalent: nothing; the slot's body is retail's linker pad.
//
// Embedded asm: a `mov r0, r0` pad is emitted by armlink, not by any C++ source
// statement, so the bytes stay written as one instruction.
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModelD1Ev()
{
    mov r0, r0
}
}
