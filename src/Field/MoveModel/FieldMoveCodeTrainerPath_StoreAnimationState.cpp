// Field::MoveModel::FieldMoveCodeTrainerPath::StoreAnimationState @ 0x004bb984 (164-byte
// retail span, 0x004bb984..0x004bba28; the last two words are the 0.0f/1e-35f
// literals).
// Primary vtable slot 0x1c: copies the model's animation id, frame and step into
// the 0x50-byte work block at +0x28, +0x2c and +0x30, reading the frames from the
// BaseModel at +0xf8. The step is stored as 0.0f when its absolute value is at or
// below the raw word 0x358637bd (1e-35f) and as a fresh query otherwise; when the
// model's +0xc0 word is clear the slot returns without touching the block.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeTrainerPath7StoreAnimationStateEPv
//
// Pin record respelled: was _ZN5Field9MoveModel24FieldMoveCodeTrainerPath7vfunc_7Ev.
#include <math.h>

#include <Field/MoveModel/FieldMoveCodeTrainerPath.h>

// The move-code work block reserve, and the three BaseModel animation queries.
extern "C" u8* func_003aea3c(void* pWork, u32 size);
extern "C" u32 func_004c1c20(void* pBaseModel, u32 arg, u32 index);
extern "C" f32 func_004c1e08(void* pBaseModel, u32 arg, u32 index);
extern "C" f32 func_004c1f94(void* pBaseModel, u32 arg, u32 index);

namespace Field
{
namespace MoveModel
{
    void FieldMoveCodeTrainerPath::StoreAnimationState(void* pWork)
    {
        u8* pWorkBlock = (u8*)func_003aea3c(pWork, 0x50);
        if (*(u32*)(*(u8**)pWork + 0xc0) == 0)
            return;

        *(u32*)(pWorkBlock + 0x28) = func_004c1c20(*(u8**)(*(u8**)pWork + 0xf8), 0, 0x1f);
        *(f32*)(pWorkBlock + 0x2c) = func_004c1e08(*(u8**)(*(u8**)pWork + 0xf8), 0, 0x1f);

        f32 step = func_004c1f94(*(u8**)(*(u8**)pWork + 0xf8), 0, 0x1f);
        step = fabsf(step);
        // Retail compares the raw word as a signed integer, hence the s32 view and
        // the signed `ble` in the branch.
        if (*(s32*)&step <= 0x358637bd)
            *(f32*)(pWorkBlock + 0x30) = 0.0f;
        else
            *(f32*)(pWorkBlock + 0x30) = func_004c1f94(*(u8**)(*(u8**)pWork + 0xf8), 0, 0x1f);
    }
} // namespace MoveModel
} // namespace Field
