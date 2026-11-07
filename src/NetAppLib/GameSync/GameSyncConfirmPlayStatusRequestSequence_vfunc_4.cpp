// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence vtable slot 0x10:
// drops the completion callback object at +0x20.
//
// Retail span 0x0047e460 (12 bytes).

#include <nn/types.h>

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

void NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_4()
{
    *(u32*)((u8*)this + 0x20) = 0;
}
