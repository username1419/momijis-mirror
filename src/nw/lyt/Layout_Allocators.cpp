// The three nw::lyt::Layout allocator entry points, one TU because they drive
// the same two globals:
//   Layout::SetAllocator @ 0x002a759c (16-byte retail span, 0x002a759c..0x002a75ac)
//     stores the layout allocator in slot 0;
//   Layout::Initialize   @ 0x0029f458 (16-byte retail span, 0x0029f458..0x0029f468)
//     installs both slots;
//   Layout::Alloc        @ 0x002a7858 (36-byte retail span, 0x002a7858..0x002a787c)
//     allocates through slot 1.
//
// Image symbols:
//   _ZN2nw3lyt6Layout12SetAllocatorEPNS_2os10IAllocatorE
//   _ZN2nw3lyt6Layout10InitializeEPNS_2os10IAllocatorEPv
//   _ZN2nw3lyt6Layout5AllocEjj
//
// Lane: Initialize is semantic. Retail's body is 44 bytes - it saves pAllocator
// and pData, calls SetAllocator out of line and only then stores slot 1 - but
// code_bin_functions.csv ends the function at 0x0029f468 (inside retail's body),
// so the scatter only gives it a 16-byte section and no faithful source form
// fits. What is emitted there is the two slot stores fused into one `strd`.
#include <nw/lyt/Layout.h>
#include <nw/os/IAllocator.h>

namespace nw
{
namespace lyt
{
    // The layout runtime's two allocator slots (0x00690554/0x00690558), exported
    // from the retail data tail as one two-element array, nw::lyt::s_pAllocator.
    extern os::IAllocator* s_pAllocator[2];

    // Installs the layout allocator in slot 0, the slot the runtime allocates its
    // own objects from.
    void Layout::SetAllocator(os::IAllocator* pAllocator)
    {
        s_pAllocator[0] = pAllocator;
    }

    // Installs both allocator slots: slot 0 through SetAllocator, slot 1 with the
    // caller's buffer.
    void Layout::Initialize(os::IAllocator* pAllocator, void* pData)
    {
        SetAllocator(pAllocator);
        s_pAllocator[1] = (os::IAllocator*)pData;
    }

    // Allocates from slot 1, the buffer Initialize installed.
    void* Layout::Alloc(u32 size, u32 align)
    {
        return s_pAllocator[1]->Alloc(size, (u8)align);
    }
} // namespace lyt
} // namespace nw
