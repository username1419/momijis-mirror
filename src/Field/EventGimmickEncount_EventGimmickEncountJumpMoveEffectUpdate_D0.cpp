// Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate::
// ~EventGimmickEncountJumpMoveEffectUpdate (deleting) @ 0x003a0864
// (4-byte retail span, 0x003a0864..0x003a0868).
//
// Deleting destructor of the jump-move effect update event. The complete
// destructor at 0x003a0868 is a bare return, so all that is left is the tail
// branch into operator delete.
//
// Image symbol: _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdateD0Ev
//
// Lane: the whole span is `b _ZdlPv`. The header declares
// `virtual ~EventGimmickEncountJumpMoveEffectUpdate()`, so a C++ definition is
// the nested class's key function: it would emit the empty D1 body here as well
// and place
// _ZTVN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdateE,
// which has no scatter region.

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdateD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
