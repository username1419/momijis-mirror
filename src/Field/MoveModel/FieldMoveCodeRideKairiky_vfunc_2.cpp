// Field::MoveModel::FieldMoveCodeRideKairiky::vfunc_2 @ 0x004bb8e8 (24-byte retail
// span, 0x004bb8e8..0x004bb900).
// Move-code start of the Kairiky ride: it runs the player ride setup and then
// stamps the move-code id on the record it was handed.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeRideKairiky7vfunc_2EPv

#include <Field/MoveModel/FieldMoveCodeRideKairiky.h>

// Field::MoveModel::FieldMoveCodePlayer::vfunc_2: the base ride setup, called with
// the same record. It is the base class's slot 0x8 and its pin spells the record
// as no argument, so the image symbol is declared with the two registers retail
// passes.
extern "C" void _ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev(void* pThis, void* pWork);

namespace
{
    // The record the caller hands to a move code; +0x04 is the move-code id.
    struct MoveCodeWork
    {
        u32 unk00;      // 0x00
        u32 moveCodeId; // 0x04
    };
} // namespace

namespace Field
{
    namespace MoveModel
    {
        void FieldMoveCodeRideKairiky::vfunc_2(void* pWork)
        {
            _ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev(this, pWork);

            // pWork is the caller's move-code record, declared `void*` by the header.
            MoveCodeWork* pMoveCodeWork = (MoveCodeWork*)pWork;
            pMoveCodeWork->moveCodeId = kMoveCodeId;
        }
    } // MoveModel
} // Field
