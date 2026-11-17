// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_14 @ 0x00463778
// (4-byte retail span, 0x00463778..0x0046377c).

// Ranking slot +0x38: the ranking list reuses the player-list update unchanged,
// so the override is a tail branch into JoinFestaPlayerListLowerViewBase's.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView8vfunc_14Ev

#include <NetAppLib/JoinFestaUI/JoinFestaRankingLowerView.h>

// The header does not record the player-list base the ranking view reuses, so the
// shared update is named by its pinned symbol and the call passes this in r0.
extern "C" void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_14Ev();

namespace NetAppLib
{
namespace JoinFestaUI
{
    void JoinFestaRankingLowerView::vfunc_14()
    {
        _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_14Ev();
    }
} // namespace JoinFestaUI
} // namespace NetAppLib
