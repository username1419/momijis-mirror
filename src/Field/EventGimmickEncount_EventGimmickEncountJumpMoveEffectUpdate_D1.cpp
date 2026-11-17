// Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate complete-object destructor @
// 0x003a0868 (retail span 0x003a0868..0x003a086c, 4 bytes), vtable slot 0x0.
// The class owns nothing the base does not, so the body is a bare return.
//
// Image symbol: _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdateD1Ev
//
// Embedded asm: the body is `bx lr`, and defining this destructor in C++ would emit the class's
// `_ZTV`, which retail keeps in the raw data tail.

#include <Field/EventGimmickEncount.h>

extern "C"
{
// C++: Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate::
//      ~EventGimmickEncountJumpMoveEffectUpdate() { }
__asm void _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdateD1Ev()
{
    bx	lr
}
}
