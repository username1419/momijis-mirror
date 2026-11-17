// gfl2::heap::GflHeapBase::vfunc_6 @ 0x003605b4 (8-byte retail span,
// 0x003605b4..0x003605bc).
// vtable slot 6 of gfl2::heap::GflHeapBase (0x00649168): reports the constant 1.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase7vfunc_6Ev
//
// Lane: cpp. The body is one `mov r0, #1` and the return, which is what
// `return 1` produces; the destructor is the class's key function, so this
// definition does not emit _ZTVGflHeapBase.
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    UNK_RETURN GflHeapBase::vfunc_6()
    {
        return 1;
    }

} // namespace heap
} // namespace gfl2
