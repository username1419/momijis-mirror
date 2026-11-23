// Savedata::MysteryGiftSave::vfunc_3 @ 0x004510ec (12-byte retail span,
// 0x004510ec..0x004510f8: 8 bytes of code plus the literal pool word).
// Vtable slot +0x0c of the wonder-card save block: reports the 0x3f50-byte
// payload size that vfunc_2 hands out a pointer to.
//
// Image symbol: _ZN8Savedata15MysteryGiftSave7vfunc_3Ev
#include <nn/types.h>
#include <Savedata/MysteryGiftSave.h>

s32 Savedata::MysteryGiftSave::vfunc_3()
{
    return kPayloadSize;
}
