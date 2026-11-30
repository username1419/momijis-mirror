// NetApp::BattleVideo::BattleVideoDeleteRequestSequence vtable slot 0x10:
// drops the pending request listener at +0x1c.
//
// Retail span 0x003dc240..0x003dc24c (12 bytes).
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence13ClearListenerEi

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

void NetApp::BattleVideo::BattleVideoDeleteRequestSequence::ClearListener(int)
{
    pListener = 0;
}
