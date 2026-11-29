// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::ClearListener @ 0x00470994
// (12-byte retail span, 0x00470994..0x004709a0).
// Drops the response listener the sequence reports to, so a request that
// finishes after the listener is gone has nowhere to deliver its answer.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence8ClearListenerEv

#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

void NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::ClearListener()
{
    pListener = NULL;
}
