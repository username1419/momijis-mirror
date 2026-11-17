// poke_3d::model::BaseCamera complete-object destructor @ 0x004201f4 (44-byte
// retail span, 0x004201f4..0x00420220).
// Stores the vtable pointer and destroys the camera animation slot sub-object it
// keeps at +0x20: first the slot's shared resources (0x0036aae8), then the slot
// itself.
//
// Image symbol: _ZN7poke_3d5model10BaseCameraD1Ev
//
// Lane: cpp. The pinned name is defined with C linkage, so no C++ destructor is
// declared and the TU emits neither the D0 entry (0x004201c8) nor a vtable.
// Retail ends with `sub r0,r0,#32`: it returns the word the animation slot's
// destructor leaves in r0 (its own address) minus the slot offset, so the tail
// is declared to return that pointer.
#include <poke_3d/model/BaseCamera.h>
#include <non_matchings.h>

extern "C" void* _ZN4gfl29animation19CameraAnimationSlotD1Ev(void* pThis);
extern "C" void func_0036aae8(void* pThis); // releases the slot's shared resources

namespace
{
    // BaseCamera's own layout; the header models no member.
    struct BaseCameraView
    {
        UNK_TYPE m_vptr;       // 0x00
        u8 m_unk04[0x1c];      // 0x04
        UNK_TYPE m_cameraSlot; // 0x20
    };
} // namespace

extern "C" poke_3d::model::BaseCamera* _ZN7poke_3d5model10BaseCameraD1Ev(poke_3d::model::BaseCamera* pThis)
{
    BaseCameraView* pView = (BaseCameraView*)pThis;

    pView->m_vptr = 0x0064c2c0;
    func_0036aae8((u8*)pThis + 0x20);
    return (poke_3d::model::BaseCamera*)((u8*)_ZN4gfl29animation19CameraAnimationSlotD1Ev((u8*)pThis + 0x20) -
                                         0x20);
}
