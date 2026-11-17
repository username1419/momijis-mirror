// Field::FieldScript::InitObject::vfunc_9 @ 0x00362a54 (retail span
// 0x00362a54..0x00362a58, 4 bytes).
// Empty slot body: the class has nothing to do for this vtable entry.
//
// Image symbol: _ZN5Field11FieldScript10InitObject7vfunc_9Ev
//
// Lane: asm. The only instruction is `mov r0, r0` (0xe1a00000), the interworking
// pad retail emits for a fall-through/empty `bx lr` slot: C++ never produces it,
// and a C++ `{}` body would be a single `bx lr`.
//
// C++ equivalent:
//   void FieldScript::InitObject::vfunc_9() {}
extern "C"
{
__asm void _ZN5Field11FieldScript10InitObject7vfunc_9Ev()
{
    DCD 0xe1a00000
}
}
