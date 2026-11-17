// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::vfunc_11 @ 0x00470994
// (12-byte retail span, 0x00470994..0x004709a0).
// Drops the response listener the sequence reports to, so a request that
// finishes after the listener is gone has nowhere to deliver its answer.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence8vfunc_11Ev

#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

void NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::vfunc_11()
{
    pListener = NULL;
}
