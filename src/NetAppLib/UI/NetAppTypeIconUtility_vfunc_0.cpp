// NetAppLib::UI::NetAppTypeIconUtility::vfunc_0 @ 0x00475944 (retail span
// 0x00475944..0x00475948, 4 bytes).
// Slot +0x0 of the type-icon helper's table is empty: the class holds no
// resource of its own. It is also the element destructor NetAppPokeparaUtility
// hands to __aeabi_vec_dtor for its 2 x 0xc array.
//
// Image symbol: _ZN9NetAppLib2UI21NetAppTypeIconUtility7vfunc_0Ev
//
// No header for this class is part of the tree, so the slot is restated here
// with an earlier virtual; that keeps this definition off the key-function slot
// and emits no _ZTV.
#include <nn/types.h>

namespace NetAppLib
{
namespace UI
{
    class NetAppTypeIconUtility
    {
    public:
        virtual ~NetAppTypeIconUtility(); // +0x00
        virtual void vfunc_0();           // +0x00 (element destructor)
    };

    void NetAppTypeIconUtility::vfunc_0() {}
} // namespace UI
} // namespace NetAppLib
