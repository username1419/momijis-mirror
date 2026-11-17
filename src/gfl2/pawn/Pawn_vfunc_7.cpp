// gfl2::pawn::Pawn::vfunc_7 @ 0x00362880 (20-byte retail span,
// 0x00362880..0x00362894).
// Runs the base class's stream rebuild and then points the back pointer at +0x48
// at this pawn, so a rebuilt stream knows which pawn owns it.
//
// Image symbol: _ZN4gfl24pawn4Pawn7vfunc_7Ei
#include <gfl2/pawn/Pawn.h>

namespace gfl2
{
namespace pawn
{
    void Pawn::vfunc_7(int dvUnk0)
    {
        PawnBase::vfunc_7(dvUnk0);
        pUnk48 = this;
    }
} // namespace pawn
} // namespace gfl2
