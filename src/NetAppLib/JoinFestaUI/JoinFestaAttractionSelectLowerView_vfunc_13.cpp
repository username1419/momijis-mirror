// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_13 @
// 0x0046c5f8 (4-byte retail span).
// The attraction list shares the player list's per-frame update: this slot only
// forwards to JoinFestaPlayerListLowerViewBase::vfunc_13.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView8vfunc_13Ev
//
// Lane: cpp. A void member whose only statement is a call tail-calls it (`b`).
#include <NetAppLib/JoinFestaUI/JoinFestaAttractionSelectLowerView.h>

// The base class is not modelled as a base of this one, so retail's direct branch
// to its implementation (not a vtable dispatch) is declared by image symbol.
extern "C" void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev(void* pThis);

namespace NetAppLib
{
namespace JoinFestaUI
{
void JoinFestaAttractionSelectLowerView::vfunc_13()
{
    _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev(this);
}
} // namespace JoinFestaUI
} // namespace NetAppLib
