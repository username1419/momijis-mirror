// Field::MoveModel::FieldMoveCodeManager::CreateMoveCodes @ 0x003ae678 (768-byte
// retail span, 0x003ae678..0x003ae958).
// Fills the manager's 26-entry global move-code table at 0x006a4fa8: entry 0 is
// a bare FieldMoveCodeBase, entry 3 stays null, and every other slot except the
// last is one concrete move-code object allocated from the supplied heap and
// constructed in place. The last slot is a FieldMoveCodeFureaiTypeA (retail
// calls the FieldMoveCodeNpc base constructor, then overwrites the vptr with the
// FureaiTypeA table at 0x0064a6d0).
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeManager15CreateMoveCodesEPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The native `new (heap) T` expressions for the two implicit-vptr
// objects and the raw-stub constructor calls keep retail's table layout and
// values, with a clock/register schedule that differs; the section stays inside
// the 768-byte span.
#include <gfl2/heap/CtrHeapBase.h>
#include <Field/MoveModel/FieldMoveCodeBase.h>
#include <Field/MoveModel/FieldMoveCodeFureaiTypeA.h>
#include <Field/MoveModel/FieldMoveCodeManager.h>
#include <operators.h>
#include <static_variables.h>

extern "C"
{
    void* func_003ae18c(void* pMemory); // Field::MoveModel::FieldMoveCodePlayer::FieldMoveCodePlayer
    void* func_003b4a68(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcReturn::FieldMoveCodeNpcReturn
    void* func_003b4d28(void* pMemory); // Field::MoveModel::FieldMoveCodeTrainerEye::FieldMoveCodeTrainerEye
    void* func_003b5a48(void* pMemory); // Field::MoveModel::FieldMoveCodeRideKentaros::FieldMoveCodeRideKentaros
    void* func_003b6060(void* pMemory); // Field::MoveModel::FieldMoveCodeRideSamehader::FieldMoveCodeRideSamehader
    void* func_003aeb54(void* pMemory); // Field::MoveModel::FieldMoveCodeTraffic::FieldMoveCodeTraffic
    void* func_003b529c(void* pMemory); // Field::MoveModel::FieldMoveCodeTrainerPath::FieldMoveCodeTrainerPath
    void* func_003b7978(
        void* pMemory); // Field::MoveModel::FieldMoveCodeGimmickEncountChase::FieldMoveCodeGimmickEncountChase
    void* func_003b79a8(
        void* pMemory); // Field::MoveModel::FieldMoveCodeGimmickEncountPatrol::FieldMoveCodeGimmickEncountPatrol
    void* func_003b7990(
        void* pMemory); // Field::MoveModel::FieldMoveCodeGimmickEncountEscape::FieldMoveCodeGimmickEncountEscape
    void* func_003b5d40(void* pMemory); // Field::MoveModel::FieldMoveCodeRideMuurando::FieldMoveCodeRideMuurando
    void* func_003b4ff0(void* pMemory); // Field::MoveModel::FieldMoveCodeRideLaplace::FieldMoveCodeRideLaplace
    void* func_003b4d48(void* pMemory); // Field::MoveModel::FieldMoveCodeRideKairiky::FieldMoveCodeRideKairiky
    void* func_003b4a80(void* pMemory); // Field::MoveModel::FieldMoveCodeRideRoba2::FieldMoveCodeRideRoba2
    void* func_003aeb3c(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcMeet::FieldMoveCodeNpcMeet
    void* func_003adfa8(void* pMemory); // Field::MoveModel::FieldMoveCodeNpc::FieldMoveCodeNpc
    void* func_003aeb24(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcLook::FieldMoveCodeNpcLook
    void* func_003b6048(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcLookReturn::FieldMoveCodeNpcLookReturn
    void* func_003b5a30(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcMeetShort::FieldMoveCodeNpcMeetShort
    void*
    func_003b793c(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcMeetShortReturn::FieldMoveCodeNpcMeetShortReturn
    void* func_003b5a18(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcLookShort::FieldMoveCodeNpcLookShort
    void*
    func_003b7924(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcLookShortReturn::FieldMoveCodeNpcLookShortReturn
    void* func_003b5a00(void* pMemory); // Field::MoveModel::FieldMoveCodeNpcAzukariya::FieldMoveCodeNpcAzukariya
}

namespace
{
enum
{
    FIELD_MOVE_CODE_PLAYER_SIZE = 0x37d0,
    FIELD_MOVE_CODE_RIDE_KENTAROS_SIZE = 0x37e8,
    FIELD_MOVE_CODE_RIDE_SAMEHADER_SIZE = 0x37d8,
    FIELD_MOVE_CODE_RIDE_MUURANDO_SIZE = 0x37ec,
    FIELD_MOVE_CODE_RIDE_KAIKIRY_SIZE = 0x37d4,
};
} // namespace

namespace Field
{
namespace MoveModel
{
    void FieldMoveCodeManager::CreateMoveCodes(gfl2::heap::CtrHeapBase* pHeap)
    {
        void** pMoveCodes = var_006a4fa8;
        pMoveCodes[0] = new (pHeap) FieldMoveCodeBase;

        void* pMemory = operator new(FIELD_MOVE_CODE_PLAYER_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003ae18c(pMemory);
        }
        pMoveCodes[1] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b4a68(pMemory);
        }
        pMoveCodes[2] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b4d28(pMemory);
        }
        pMoveCodes[4] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_KENTAROS_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b5a48(pMemory);
        }
        pMoveCodes[5] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_SAMEHADER_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b6060(pMemory);
        }
        pMoveCodes[6] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003aeb54(pMemory);
        }
        pMoveCodes[7] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b529c(pMemory);
        }
        pMoveCodes[8] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b7978(pMemory);
        }
        pMoveCodes[9] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b79a8(pMemory);
        }
        pMoveCodes[10] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b7990(pMemory);
        }
        pMoveCodes[11] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_MUURANDO_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b5d40(pMemory);
        }
        pMoveCodes[12] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_SAMEHADER_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b4ff0(pMemory);
        }
        pMoveCodes[15] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_KAIKIRY_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b4d48(pMemory);
        }
        pMoveCodes[14] = pMemory;

        pMemory = operator new(FIELD_MOVE_CODE_RIDE_KAIKIRY_SIZE, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b4a80(pMemory);
        }
        pMoveCodes[13] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003aeb3c(pMemory);
        }
        pMoveCodes[16] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003adfa8(pMemory);
        }
        pMoveCodes[17] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003aeb24(pMemory);
        }
        pMoveCodes[18] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b6048(pMemory);
        }
        pMoveCodes[19] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b5a30(pMemory);
        }
        pMoveCodes[20] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b793c(pMemory);
        }
        pMoveCodes[21] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b5a18(pMemory);
        }
        pMoveCodes[22] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b7924(pMemory);
        }
        pMoveCodes[23] = pMemory;

        pMemory = operator new(4, pHeap);
        if (pMemory != NULL)
        {
            pMemory = func_003b5a00(pMemory);
        }
        pMoveCodes[24] = pMemory;

        pMoveCodes[25] = new (pHeap) FieldMoveCodeFureaiTypeA;
    }
} // namespace MoveModel
} // namespace Field
