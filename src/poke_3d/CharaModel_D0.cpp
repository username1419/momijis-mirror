// poke_3d::model::CharaModel deleting destructor @ 0x00420b80 (16-byte retail
// span, 0x00420b80..0x00420b90; both branch words resolve at link time).
// Frees a character model through a base pointer: runs the out-of-line
// poke_3d::model::BaseModel::~BaseModel at 0x0041b0f4 and tail-calls operator
// delete. The class vptr store is not here; it belongs to the base destructor
// chain.
//
// Image symbol: _ZN7poke_3d5model10CharaModelD0Ev
//
// C++ equivalent:
//   CharaModel::~CharaModel() { }   // then operator delete(this)
//
// Embedded asm: a deleting destructor has no C++ definition of its own.
// `~CharaModel()` emits the complete and deleting destructors into one section
// and stores the class vptr, while retail's D0 at this address only forwards to
// the base D1 and `_ZdlPv`.
#include <poke_3d/model/CharaModel.h>

extern "C"
{
__asm void _ZN7poke_3d5model10CharaModelD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN7poke_3d5model9BaseModelD1Ev
    push	{r4, lr}
    bl _ZN7poke_3d5model9BaseModelD1Ev
    pop	{r4, lr}
    b _ZdlPv
}
}
