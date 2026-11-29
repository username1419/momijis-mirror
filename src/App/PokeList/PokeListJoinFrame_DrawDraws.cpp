// App::PokeList::PokeListJoinFrame::DrawDraws @ 0x002e9d64 (retail span
// 0x002e9d64..0x002e9d78, 20 bytes, no literal pool).
//
// vtable slot 0x2c: draws the sub view tree held at +0x68 through
// func_002eecfc (DrawTree), and returns untouched when the frame owns none.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame9DrawDrawsEv
//
// Lane: asm. PokeListJoinFrame has no class header (it is not in
// include/App/PokeList/), so the slot has no member declaration to define, and
// the body's non-empty path is a bare tail branch to the imported DrawTree.
//
// C++ equivalent:
//   void PokeListJoinFrame::DrawDraws()      // slot 0x2c
//   {
//       if (pViewTree != NULL)              // +0x68
//           pViewTree->DrawTree();          // 0x002eecfc
//   }
extern "C"
{
__asm void _ZN3App8PokeList17PokeListJoinFrame9DrawDrawsEv()
{
    IMPORT func_002eecfc // DrawTree
    ldr r0, [r0, #104]
    cmp r0, #0
    beq L_002e9d74
    b func_002eecfc
L_002e9d74
    bx lr
}
}
