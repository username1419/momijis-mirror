// NetAppLib::JoinFesta::JoinFestaAttractionManager::vfunc_7 @ 0x0048cf70 (retail
// span 0x0048cf70..0x0048cf74, 4 bytes).
// An empty virtual slot: the body carries no return instruction, so control falls
// through into the manager routine that starts at 0x0048cf74 and the slot behaves
// as the chained implementation.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9AddMemberEPNS0_21JoinFestaPersonalDataEjj
//
// Embedded asm: the whole body is the 4-byte `mov r0, r0` pad followed by a
// fall-through into the next function, a shape no C++ body produces.
//
// C++ shape: `void vfunc_7() { }`, which would end in a return instead.

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9AddMemberEPNS0_21JoinFestaPersonalDataEjj()
{
    mov r0, r0
}
}
