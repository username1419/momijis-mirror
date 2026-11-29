// Field::MoveModel::FieldMoveCodeNpcLookShort vtable slot 0x8 @ 0x004bbacc
// (44-byte retail span, 0x004bbacc..0x004bbaf8; the compiled section fills it).
// Move-code start: runs the shared NPC setup, then asks the move-code manager for
// the larger 0x38-byte work block and raises the look-at-player bits 0x15 in its
// state word and in that word's mirror copy at +0x2c.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeNpcLookShort7SetupMoveCodeWorkEv
//
// The pin spells the argument list `Ev`, but retail reads the work pointer from
// r1 (slot 0x08 of vtable 0x0064a850), so the definition carries the pinned name
// with C linkage and declares the parameters the body reads. Re-pinning the slot
// with the real argument list (build_tools/replace_stub.py plus gen_stubs.py,
// notes/asm_to_cpp.md) is the proper fix; the body is plain C++.
#include <Field/MoveModel/FieldMoveCodeNpcLookShort.h>

// The shared NPC move-code start, and the manager's per-actor work-block
// accessor at 0x004aea3c (no name in the image).
extern "C" void _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv(void* pThis, void* pWork);
extern "C" void* func_003aea3c(void* pWork, u32 size);

// Runs the base setup and sets the look-at-player flags in the work block.
extern "C" void _ZN5Field9MoveModel25FieldMoveCodeNpcLookShort7SetupMoveCodeWorkEv(void* pThis, void* pWork)
{
    _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv(pThis, pWork);

    u32* pWorkFlags = (u32*)func_003aea3c(pWork, 0x38); // +0x00 state word, +0x2c its mirror

    u32 flags = *pWorkFlags | 0x15;
    *pWorkFlags = flags;
    pWorkFlags[0xb] = flags;
}
