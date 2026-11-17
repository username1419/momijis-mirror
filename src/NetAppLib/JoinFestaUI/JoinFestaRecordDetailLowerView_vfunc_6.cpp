// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView slot +0x18: deleting
// destructor of the second base subobject (destroy, then operator delete).
//
// Retail span 0x0046a0d8 (16 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView7vfunc_6Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
