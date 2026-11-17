// gfl2::ui::CTR_CrossKey::~CTR_CrossKey @ 0x0034f1d0 (retail span
// 0x0034f1d0..0x0034f1d4, 4 bytes).
//
// Complete-object destructor with nothing to release: the implementer holds no
// resource, so the four-byte region holds a single `mov r0, r0` and control
// falls through into the `bx lr` at 0x0034f1d4, the first instruction of the
// next scatter region.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKeyD1Ev
//
// Lane: asm. The return is executed by the next region's `bx lr`, so the body
// is a fall-through into a neighbouring AREA that no source function emits; it
// is also a destructor, and gfl2/ui/CTR_CrossKey.h declares no destructor for
// the class (its vptr is modelled as a plain member).
//
// C++ equivalent:
//   CTR_CrossKey::~CTR_CrossKey() {}
#include <gfl2/ui/CTR_CrossKey.h>

extern "C"
{
__asm void _ZN4gfl22ui12CTR_CrossKeyD1Ev()
{
    mov r0, r0
}
}
