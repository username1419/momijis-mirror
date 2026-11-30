// Field::MoveModel::FieldMoveCodeNpcMeetShort::SetupMoveCodeWork @ 0x004bbaf8 (44-byte retail
// span, 0x004bbaf8..0x004bbb24).
// Move-code start of the short "walk up to the player" NPC branch: it runs the
// generic NPC setup on the record, then sets bits 0x14 in the record's move flags,
// which retail keeps in the work block at +0x00 and mirrors at +0x2c.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeNpcMeetShort17SetupMoveCodeWorkEPv
#include <Field/MoveModel/FieldMoveCodeNpcMeetShort.h>

// Field::MoveModel::FieldMoveCodeNpc::SetupMoveCodeWork: the generic NPC move-code setup,
// called with the same record. Its pin spells the record as no argument, so the
// image symbol is declared with the two registers retail passes.
extern "C" void _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv(void* pThis, void* pWork);

// Field::MoveModel::FieldMoveCodeManager::GetMoveCodeWork: the per-actor work record
// of `size` bytes, allocated on first use.
extern "C" void* func_003aea3c(void* pWork, u32 size);

namespace
{
    // The 0x38-byte work block of the NPC move codes.
    struct MoveCodeWork
    {
        u32 moveFlags;  // 0x00
        u8 unk04[0x28]; // 0x04
        u32 moveFlags2c; // 0x2c  mirror of +0x00
        u8 unk30[8];    // 0x30
    };

    typedef char __size_check_MoveCodeWork[(sizeof(MoveCodeWork) == 0x38) ? 1 : -1];
} // namespace

namespace Field
{
    namespace MoveModel
    {
        void FieldMoveCodeNpcMeetShort::SetupMoveCodeWork(void* pWork)
        {
            _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv(this, pWork);

            // The manager hands the block back as void*.
            MoveCodeWork* pWorkData = (MoveCodeWork*)func_003aea3c(pWork, sizeof(MoveCodeWork));
            u32 moveFlags = pWorkData->moveFlags | 0x14;
            pWorkData->moveFlags = moveFlags;
            pWorkData->moveFlags2c = moveFlags;
        }
    } // MoveModel
} // Field
