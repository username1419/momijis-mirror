// NetLib::P2P::P2pConnectionManager::SetMatchmakingCreateSuccess @ 0x003e8d90 (retail span
// 0x003e8d90..0x003e8d9c, 12 bytes).
// Primary vtable slot +0x20: raises the flag byte at +0x18c.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7SetMatchmakingCreateSuccessEv
//
// C++ equivalent:
//   void P2pConnectionManager::SetMatchmakingCreateSuccess()
//   {
//       m_b18c = true;
//   }

#include <NetLib/P2P/P2pConnectionManager.h>

void NetLib::P2P::P2pConnectionManager::SetMatchmakingCreateSuccess()
{
    m_unk18c[0] = 1;
}
