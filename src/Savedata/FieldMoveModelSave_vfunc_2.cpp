// Returns the payload pointer (this + 4).
//
// Retail span 0x00456590 (8 bytes).
#include <nn/types.h>
#include <Savedata/FieldMoveModelSave.h>

void* Savedata::FieldMoveModelSave::vfunc_2()
{
    return (u8*)this + 4;
}
