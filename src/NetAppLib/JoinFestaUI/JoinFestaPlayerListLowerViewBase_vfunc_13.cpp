// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase::vfunc_13 @ 0x0046b6d4
// (24-byte retail span, 0x0046b6d4..0x0046b6ec).
// Per-frame update shared by the Festival Plaza player-list lower screens: runs
// the inherited app::ui::UIView step and then updates the menu cursor this base
// keeps at +0xa4. The cursor update is the section's tail branch.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev
#include <nn/types.h>

#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListLowerViewBase.h>

// The base does not declare app::ui::UIView as a base (the header models no
// layout), so the inherited step is called through the image symbol retail
// branches to.
extern "C" void _ZN3app2ui6UIView6UpdateEv(void*);
extern "C" void func_002f0b84(void*); // NetAppLib::UI::NetAppMenuCursor::Update

namespace NetAppLib
{
namespace JoinFestaUI
{
    void JoinFestaPlayerListLowerViewBase::vfunc_13()
    {
        // +0xa4 is the NetAppMenuCursor this base owns.
        _ZN3app2ui6UIView6UpdateEv(this);
        func_002f0b84((u8*)this + 0xa4);
    }
} // namespace JoinFestaUI
} // namespace NetAppLib
