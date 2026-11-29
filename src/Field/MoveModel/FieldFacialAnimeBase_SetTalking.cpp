// Field::MoveModel::FieldFacialAnimeBase vtable slot 0x2c @ 0x003ae4a4 (4-byte
// retail span, `bx lr`).
// No-op override: the slot exists in the base vtable but does nothing, so the
// facial animation driver can call it on every facial model without a check.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase8SetTalkingEv
//
// Lane: exact, with the image symbol spelled by hand. The pin lists no
// parameters (`Ev`) and retail reads no register, while
// include/Field/MoveModel/FieldFacialAnimeBase.h declares the slot as
// `void vfunc_11(u32)`; a member definition would mangle to `...vfunc_11Ej` and
// stop binding the :gdef: pin. The definition therefore carries the pinned name
// with C linkage (the src/Sound/LevelManager_StartSlot.cpp pattern); re-pinning
// the stub (replace_stub.py + gen_stubs.py) is the proper fix.
#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C" void _ZN5Field9MoveModel20FieldFacialAnimeBase8SetTalkingEv() {}
