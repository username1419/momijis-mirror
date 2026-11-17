// app::tool::InfoWindowDataManager deleting destructor @ 0x00304ac8 (16-byte
// retail span, 0x00304ac8..0x00304ad8).
//
// Runs the complete-object destructor at 0x00304ad8, then frees the object through
// func_00301810 with a tail branch.
//
// Image symbol: _ZN3app4tool21InfoWindowDataManagerD0Ev
//
// Lane: asm. Deleting destructor: a C++ destructor definition emits the D0/D1/D2
// group at one address while retail pins the complete-object form separately.
//
// C++ equivalent:
//   app::tool::InfoWindowDataManager::~InfoWindowDataManager()   // deleting form
//   {
//       // complete-object destructor, then operator delete(this)
//   }

extern "C"
{
__asm void _ZN3app4tool21InfoWindowDataManagerD0Ev()
{
    IMPORT _ZN3app4tool21InfoWindowDataManagerD1Ev
    IMPORT func_00301810
    push {r4, lr}
    bl _ZN3app4tool21InfoWindowDataManagerD1Ev
    pop {r4, lr}
    b func_00301810
}
}
