// Savedata::FieldMoveModelSave::~FieldMoveModelSave @ 0x004565b8 (retail span
// 0x004565b8..0x004565c8, 16 bytes): the complete destructor. The class owns
// nothing, so the body only republishes the vtable and returns.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSaveD1Ev
//
// Lane: asm. Two separate reasons. One C++ destructor definition emits the
// deleting and non-deleting variants as a group (D0/D1/D2) while retail pins
// each at its own address; and the body stores the fixed vptr literal
// 0x0064d2c8, which C++ can only reach as a `_ZTV`-relative address, and the
// vtable bytes live in the raw data tail where a second definition cannot go.
extern "C"
{
__asm void _ZN8Savedata18FieldMoveModelSaveD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x0064d2c8
}
}
