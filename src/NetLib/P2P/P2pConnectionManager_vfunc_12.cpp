// NetLib::P2P::P2pConnectionManager::vfunc_12 @ 0x003e8d84 (12-byte retail
// span, 0x003e8d84..0x003e8d90).
// Raises the connection flag at +0x54; the class header keeps no name for it, so
// it is reached through the unnamed tail of the +0x50 block.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc_12Ev
#include <NetLib/P2P/P2pConnectionManager.h>

void NetLib::P2P::P2pConnectionManager::vfunc_12()
{
    m_unk50[4] = 1; // +0x54
}
