// gfl2::ui::CTR_CrossKey::~CTR_CrossKey @ 0x0034daa8 (retail span
// 0x0034daa8..0x0034dab8, 16 bytes).
// Deleting destructor: the empty complete-object destructor (retail's
// `mov r0, r0`, behind a `push {r4, lr}` frame) and then a tail branch to
// operator delete. The cross-key members are borrowed pointers only.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKeyD0Ev
//
// Lane: asm, destructor. One C++ destructor definition emits the D0 and D1
// symbols from a single body, while retail pins this address for D0 alone, and
// the body carries the interworking pad no source form produces.
//
// C++ equivalent: void CTR_CrossKey::D0() { operator delete(this); }

extern "C"
{
__asm void _ZN4gfl22ui12CTR_CrossKeyD0Ev()
{
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    IMPORT _ZdlPv
    b _ZdlPv
}
}
