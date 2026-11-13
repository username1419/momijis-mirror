// gflnet2::friends::FriendManager::Login @ 0x0041e9d4 (44-byte retail span,
// 0x0041e9d4..0x0041ea00; the compiled section fills it).
// One-shot frd:u module open: it returns 0 when the "logged in" flag at +0x4 is
// already set or nn::friends::CTR::detail::Initialize() succeeds, otherwise the
// nn::Result word. The flag is set only after a successful Initialize.
//
// Image symbol: _ZN7gflnet27friends13FriendManager5LoginEv
//
// Lane: semantic. armcc 4.1 b894 at -O3 -Otime hoists the flag load above the
// `result = 0` store and the `this` copy that retail keeps in front of it (3
// words differ).
#include <nn/friends/friends.h>
#include <gflnet2/friends/FriendManager.h>

namespace
{
// gflnet2::friends::FriendManager, only the flag Login touches: the class header
// documents it at +0x4 but declares no members yet.
struct FriendManagerView
{
    u32 m_vptr;       // 0x00
    bool m_bLoggedIn; // 0x04
};
} // namespace

namespace gflnet2
{
namespace friends
{
    s32 FriendManager::Login()
    {
        s32 result = 0;
        FriendManagerView* pFriendManager = (FriendManagerView*)this;
        u8 loggedIn = pFriendManager->m_bLoggedIn;

        if (loggedIn == 0)
        {
            result = (s32)nn::friends::CTR::detail::Initialize().GetValue();

            if (result == 0)
            {
                pFriendManager->m_bLoggedIn = 1;
            }
        }

        return result;
    }
} // namespace friends
} // namespace gflnet2
