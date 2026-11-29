// Field::MoveModel::FieldMoveCodeGimmickEncountChase::ResetMoveCodeWork @ 0x004bbe00
// (56-byte retail span, 0x004bbe00..0x004bbe38).
// Move-code start of the gimmick encounter chase AI: it asks the manager for the
// 0x18-byte per-actor work block and clears it. +0x08 is the block's only float
// field, so retail writes it through the FPU and the other five words with `str`.
//
// Image symbol: _ZN5Field9MoveModel32FieldMoveCodeGimmickEncountChase7ResetMoveCodeWorkEPv
#include <Field/MoveModel/FieldMoveCodeGimmickEncountChase.h>

// Field::MoveModel::FieldMoveCodeManager::GetMoveCodeWork: the per-actor work record
// of `size` bytes, allocated on first use.
extern "C" void* func_003aea3c(void* pWork, u32 size);

namespace
{
    // The 0x18-byte work block this move code asks the manager for.
    struct MoveCodeWork
    {
        u32 unk00; // 0x00
        u32 unk04; // 0x04
        f32 unk08; // 0x08
        u32 unk0c; // 0x0c
        u32 unk10; // 0x10
        u32 unk14; // 0x14
    };

    typedef char __size_check_MoveCodeWork[(sizeof(MoveCodeWork) == 0x18) ? 1 : -1];
} // namespace

namespace Field
{
    namespace MoveModel
    {
        void FieldMoveCodeGimmickEncountChase::ResetMoveCodeWork(void* pWork)
        {
            // The manager hands the block back as void*.
            MoveCodeWork* pWorkData = (MoveCodeWork*)func_003aea3c(pWork, sizeof(MoveCodeWork));
            pWorkData->unk00 = 0;
            pWorkData->unk04 = 0;
            pWorkData->unk08 = 0.0f;
            pWorkData->unk0c = 0;
            pWorkData->unk10 = 0;
            pWorkData->unk14 = 0;
        }
    } // MoveModel
} // Field
