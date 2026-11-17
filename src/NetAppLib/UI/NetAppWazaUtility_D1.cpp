// NetAppLib::UI::NetAppWazaUtility complete-object destructor @ 0x00474714
// (retail span 0x00474714..0x00474730, 28 bytes).
// The class is stateless, so the body only republishes the vptr at 0x0064df60
// and returns this in r0. It is also the element destructor the pokepara helper
// hands to __aeabi_vec_dtor for its 4 x 0x6c array.
//
// Image symbol: _ZN9NetAppLib2UI17NetAppWazaUtilityD1Ev
//
// Lane: asm, destructor pair. One C++ definition of `~NetAppWazaUtility()`
// emits both D0 and D1 plus a relocatable _ZTV reference; retail pins D1 alone
// with the fixed vptr literal 0x0064df60 and the post-increment store the vptr
// store needs.
//
// C++ equivalent:
//   NetAppWazaUtility::~NetAppWazaUtility() {}   // vptr 0x0064df60
extern "C"
{
__asm void _ZN9NetAppLib2UI17NetAppWazaUtilityD1Ev()
{
    ldr r1, =0x0064df60
    push {r4, lr}
    str r1, [r0], #4
    mov r0, r0
    sub r0, r0, #4
    pop {r4, pc}
}
}
