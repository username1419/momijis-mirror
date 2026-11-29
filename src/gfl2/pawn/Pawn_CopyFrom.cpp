// gfl2::pawn::Pawn::CopyFrom @ 0x00362880 (20-byte retail span,
// 0x00362880..0x00362894).
// Runs the base class's stream rebuild and then points the back pointer at +0x48
// at this pawn, so a rebuilt stream knows which pawn owns it.
//
// Image symbol: _ZN4gfl24pawn4Pawn8CopyFromEPv
#include <gfl2/pawn/Pawn.h>

namespace gfl2
{
namespace pawn
{
    void Pawn::CopyFrom(void* pSource)
    {
        PawnBase::CopyFrom(pSource);
        pUnk48 = this;
    }
} // namespace pawn
} // namespace gfl2
