// app::tool::InfoWindowBookType deleting destructor @ 0x00301600 (44-byte retail
// span, 0x00301600..0x0030162c; the pool word holds the vptr literal 0x00646d74).
//
// Restores the class vptr, runs the window's cleanup slot (InfoWindowBase slot
// +0x74), chains to app::tool::InfoWindowBase::~InfoWindowBase with a tail branch
// and frees the object through func_00301810.
//
// Image symbol: _ZN3app4tool18InfoWindowBookTypeD0Ev
//
// Lane: asm. Deleting destructor: the vptr store is the fixed literal 0x00646d74
// and the delete is a tail branch to a pinned image symbol.
//
// C++ equivalent:
//   app::tool::InfoWindowBookType::~InfoWindowBookType()   // deleting form
//   {
//       this->vfunc_29();                        // InfoWindowBase slot +0x74
//       app::tool::InfoWindowBase::~InfoWindowBase();
//       func_00301810(this);                     // free the object
//   }

extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookTypeD0Ev()
{
    IMPORT _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    IMPORT _ZN3app4tool14InfoWindowBaseD1Ev
    IMPORT func_00301810
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBaseD1Ev
    pop {r4, lr}
    b func_00301810
    DCD 0x00646d74
}
}
