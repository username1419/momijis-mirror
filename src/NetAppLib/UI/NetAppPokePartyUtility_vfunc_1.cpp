// NetAppLib::UI::NetAppPokePartyUtility slot +0x4 (deleting destructor): run
// the NetAppPokeparaUtility destructor at 0x00475824, then delete.
//
// Retail span 0x00475a08 (16 bytes).
extern "C"
{
__asm void _ZN9NetAppLib2UI22NetAppPokePartyUtility7vfunc_1Ev()
{
    IMPORT _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    pop {r4, lr}
    b _ZdlPv
}
}
