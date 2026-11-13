// gflnet2::friends::FriendManager::GetInstance @ 0x0035fdf0 (16-byte retail
// span, 0x0035fdf0..0x0035fe00; 12 bytes of code plus the literal-pool word).
// The instance is published by the constructor; this getter only reads the
// slot, which lives in the retail data tail (0x006a39a8) and is emitted raw by
// the last stub, not by this TU.
//
// Image symbol: _ZN7gflnet27friends13FriendManager11GetInstanceEv
#include <gflnet2/friends/FriendManager.h>
#include <static_variables.h>

namespace gflnet2
{
namespace friends
{
    FriendManager* FriendManager::GetInstance()
    {
        return var_006a39a8;
    }
} // namespace friends
} // namespace gflnet2
