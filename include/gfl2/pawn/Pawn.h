#ifndef MOMIJIS_GFL2_PAWN_PAWN_H
#define MOMIJIS_GFL2_PAWN_PAWN_H

#include <nn/types.h>

// gfl2::pawn::PawnBase (vtable 0x006492d0) and gfl2::pawn::Pawn (vtable
// 0x006492a4), the parser objects of the pawn byte streams. Both classes are
// modelled only as far as the ports in src/gfl2/pawn/ reach: the virtuals in
// table order, and the one member Pawn::vfunc_7 writes. The stream object and
// the parser state the other slots drive live at +4..+0x8a and are still read
// through their own TUs.
namespace gfl2
{
namespace pawn
{
    class PawnBase
    {
    public:
        virtual ~PawnBase();            // slot 0 +0x00 0x00362d4c
        virtual void vfunc_2();         // slot 2 +0x08
        virtual void vfunc_3();         // slot 3 +0x0c
        virtual void vfunc_4();         // slot 4 +0x10
        virtual void vfunc_5();         // slot 5 +0x14
        virtual void vfunc_6(s32, s32); // slot 6 +0x18 0x0036293c
        virtual void CopyFrom(void* pSource);      // slot 7 +0x1c 0x00362b68
    };

    class Pawn : public PawnBase
    {
    public:
        virtual ~Pawn();           // slot 0 +0x00 0x00362b04
        virtual void vfunc_2();    // slot 2 +0x08
        virtual void CopyFrom(void* pSource); // slot 7 +0x1c 0x00362880

    private:
        u8 m_unk4[0x44]; // 0x04
        Pawn* pUnk48;    // 0x48 back pointer to this pawn
    };

    typedef char __size_check_Pawn[(sizeof(Pawn) == 0x4c) ? 1 : -1];
} // namespace pawn
} // namespace gfl2

#endif // MOMIJIS_GFL2_PAWN_PAWN_H
