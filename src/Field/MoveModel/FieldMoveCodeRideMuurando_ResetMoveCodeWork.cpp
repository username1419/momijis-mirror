// Field::MoveModel::FieldMoveCodeRideMuurando vtable slot 0x8 @ 0x004bbb4c
// (60-byte retail span, 0x004bbb4c..0x004bbb88; the compiled section fills it).
// Move-code start for riding Muurando: runs the player ride setup, stamps the
// move-code id 0xc into the work block's +0x04, then fills the bytes the
// extended 0x5c-byte block adds (+0x56 = 10, +0x58 = 2, +0x59 = 0).
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeRideMuurando7ResetMoveCodeWorkEv
//
// The pin spells the argument list `Ev`, but retail reads the work pointer from
// r1 (slot 0x08 of vtable 0x0064a93c), so the definition carries the pinned name
// with C linkage and declares the parameters the body reads. Re-pinning the slot
// with the real argument list (build_tools/replace_stub.py plus gen_stubs.py,
// notes/asm_to_cpp.md) is the proper fix; the body is plain C++.
#include <Field/MoveModel/FieldMoveCodeRideMuurando.h>

namespace
{
// Head of the move-code work block, which carries the move-code id word.
struct MoveCodeWorkHeadView
{
    u32 m_unk00;      // 0x00
    u32 m_moveCodeId; // 0x04
};

// Tail of the extended 0x5c-byte work block that this move code fills.
struct MoveCodeWorkView
{
    u8 m_unk00[0x56]; // 0x00
    u8 m_ride56;      // 0x56
    u8 m_unk57;       // 0x57
    u8 m_ride58;      // 0x58
    u8 m_ride59;      // 0x59
};
} // namespace

// The player ride move-code start, and the manager's per-actor work-block
// accessor at 0x004aea3c (no name in the image).
extern "C" void _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv(void* pThis, void* pWork);
extern "C" void* func_003aea3c(void* pWork, u32 size);

// Runs the ride setup and stamps the work block with the ride move code.
extern "C" void _ZN5Field9MoveModel25FieldMoveCodeRideMuurando7ResetMoveCodeWorkEv(void* pThis, void* pWork)
{
    _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv(pThis, pWork);

    ((MoveCodeWorkHeadView*)pWork)->m_moveCodeId = 0xc;

    MoveCodeWorkView* pWorkView = (MoveCodeWorkView*)func_003aea3c(pWork, 0x5c);

    pWorkView->m_ride58 = 2;
    pWorkView->m_ride59 = 0;
    pWorkView->m_ride56 = 10;
}
