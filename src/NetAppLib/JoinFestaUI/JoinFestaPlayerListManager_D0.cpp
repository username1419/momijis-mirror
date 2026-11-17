// NetAppLib::JoinFestaUI::JoinFestaPlayerListManager deleting destructor:
// chain to the complete destructor, then operator delete(this).
//
// Retail span 0x00465630 (16 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD0Ev()
{
    IMPORT _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
