// NetAppLib::JoinFestaUI::JoinFestaAttractionListManager::~JoinFestaAttractionListManager
// @ 0x00469934 (16-byte retail span, 0x00469934..0x00469944).
//
// Deleting destructor: runs the complete destructor on this object and then
// releases it with operator delete.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD0Ev
//
// Lane: asm. The pinned `D0` slot is only one of the two destructor symbols a C++
// destructor definition emits; writing `~JoinFestaAttractionListManager()` here
// would also emit the `D1` body at an address its own TU owns.
//
// C++ equivalent:
//     JoinFestaAttractionListManager::~JoinFestaAttractionListManager()
//     {
//         this->~JoinFestaAttractionListManager();  // complete destructor
//         operator delete(this);
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD0Ev()
{
    IMPORT _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
