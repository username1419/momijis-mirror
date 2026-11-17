// poke_3d::renderer::OutLinePostRenderPath complete-object destructor @
// 0x0042e988 (96-byte retail span, 0x0042e988..0x0042e9e8).
// Stores the vtable pointer and deletes the two pairs of objects it owns at
// +0x0c and +0x14 through their deleting destructor.
//
// Image symbol: _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
//
// Lane: cpp. The pinned name is defined with C linkage, so no C++ destructor is
// declared and the TU emits neither the D0 entry (0x0042e924) nor a vtable;
// `delete` on a virtual object is retail's null check plus vtable slot +0x04.
#include <poke_3d/renderer/OutLinePostRenderPath.h>
#include <non_matchings.h>

// The owned objects, whose only known slot is the deleting destructor the
// `delete` below dispatches through. Nothing is defined in this TU, so the
// class has no key function and emits no vtable.
class OutLineOwnedObject
{
public:
    virtual ~OutLineOwnedObject(); // +0x00 complete, +0x04 deleting
    virtual void vfunc_2();        // +0x08
};

namespace
{
    // OutLinePostRenderPath's own layout; the header models none of it.
    struct OutLinePostRenderPathView
    {
        UNK_TYPE m_vptr;                  // 0x00
        UNK_TYPE m_dwUnk04;               // 0x04
        UNK_TYPE m_dwUnk08;               // 0x08
        OutLineOwnedObject* m_apUnk0c[2]; // 0x0c
        OutLineOwnedObject* m_apUnk14[2]; // 0x14
    };
} // namespace

extern "C" poke_3d::renderer::OutLinePostRenderPath*
_ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev(poke_3d::renderer::OutLinePostRenderPath* pThis)
{
    OutLinePostRenderPathView* pView = (OutLinePostRenderPathView*)pThis;

    pView->m_vptr = 0x0064c538;
    for (u32 i = 0; i < 2; i++)
    {
        delete pView->m_apUnk14[i];
        delete pView->m_apUnk0c[i];
    }
    return pThis;
}
