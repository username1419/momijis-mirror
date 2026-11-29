// NetAppLib::JoinFesta::JoinFestaAttractionManager::AddMemberThunk @ 0x0048d4f4
// (retail span 0x0048d4f4..0x0048d4f8, 4 bytes, no literal pool).
//
// Slot 0x20. The slot is nothing but a tail branch to the unnamed 816-byte body
// at 0x0048cf74, the code Ghidra never split off from the 4-byte stub that
// precedes it at 0x0048cf70 (slot 0x1c).
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager14AddMemberThunkEPNS0_21JoinFestaPersonalDataEjj
//
// Lane: asm. The body is a bare `b func_0048cf74`: the callee carries no identity
// (Ghidra names it FUN_0048cf74 and no caller pins a prototype), so there is no
// declaration to call it through, and `this` is the only register retail sets up
// before the branch.
//
// C++ equivalent:
//   void JoinFestaAttractionManager::AddMemberThunk()   // slot 0x20
//   {
//       func_0048cf74();   // the unsplit body at 0x0048cf74, no known prototype
//   }

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager14AddMemberThunkEPNS0_21JoinFestaPersonalDataEjj()
{
    IMPORT func_0048cf74
    b func_0048cf74
}
}
