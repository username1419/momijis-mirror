// Field::MoveModel::FieldMoveModelPlayer::ResetRideState @ 0x003b1204 (retail span
// 0x003b1204..0x003b1258, 84 bytes).
// Field::MoveModel::FieldMoveModelPlayer primary vtable slot 0x44: runs the base
// reset, then clears the ride-move state that FieldMoveModelPlayer owns.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer8ResetRideStateEv

#include <Field/MoveModel/FieldMoveModelPlayer.h>

// The class header does not model the FieldMoveModel base, so the inherited
// reset is declared through its image symbol.
extern "C" void _ZN5Field9MoveModel14FieldMoveModel5ResetEv(void* pThis);

void Field::MoveModel::FieldMoveModelPlayer::ResetRideState()
{
    _ZN5Field9MoveModel14FieldMoveModel5ResetEv(this);

    // The ride-move fields live past the block modelled in the class header.
    *(u32*)((u8*)this + 0x4b4) = 0;
    *(u32*)((u8*)this + 0x4b8) = 0;
    *(u8*)((u8*)this + 0x4bc) = 0;

    // The 12-word pose buffer at +0x760; retail has it unrolled.
    *(u32*)((u8*)this + 0x760) = 0;
    *(u32*)((u8*)this + 0x764) = 0;
    *(u32*)((u8*)this + 0x768) = 0;
    *(u32*)((u8*)this + 0x76c) = 0;
    *(u32*)((u8*)this + 0x770) = 0;
    *(u32*)((u8*)this + 0x774) = 0;
    *(u32*)((u8*)this + 0x778) = 0;
    *(u32*)((u8*)this + 0x77c) = 0;
    *(u32*)((u8*)this + 0x780) = 0;
    *(u32*)((u8*)this + 0x784) = 0;
    *(u32*)((u8*)this + 0x788) = 0;
    *(u32*)((u8*)this + 0x78c) = 0;

    *(u32*)((u8*)this + 0x6c0) = 0;
}
