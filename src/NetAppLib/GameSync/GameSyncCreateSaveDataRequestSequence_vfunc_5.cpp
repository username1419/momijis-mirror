// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_5 @ 0x0047dd90
// (44-byte retail span, 0x0047dd90..0x0047ddbc).
// Runs when PGL has finished creating the save data: it tells the waiting
// completion object that the create step ended, then flags the request as
// cancelled so the state machine stops advancing.
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_5Ev

#include <NetAppLib/GameSync/GameSyncCreateSaveDataRequestSequence.h>

bool NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_5()
{
    if (pCallback != NULL)
    {
        pCallback->vfunc_0();
    }
    bCancelRequested = true;
    return true;
}
