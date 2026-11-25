// NetAppLib::UI::NetAppPokePartyUtility slot +0x4 (deleting destructor): run
// the NetAppPokeparaUtility destructor at 0x00475824, then delete.
//
// Retail span 0x00475a08 (16 bytes).
extern "C"
{
__asm void _ZN9NetAppLib2UI22NetAppPokePartyUtilityD0Ev()
{
    IMPORT _ZN9NetAppLib2UI21NetAppPokeparaUtilityD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib2UI21NetAppPokeparaUtilityD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
