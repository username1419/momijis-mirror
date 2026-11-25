// Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate unimplemented virtual
// @ 0x0010f89c (8-byte retail span, 0x0010f89c..0x0010f8a4).
//
// One of the 106 armcc literal-load veneers onto the shared OnUnresolved panic at
// 0x00548bd4: the class declares the virtual but never implements it, so retail
// keeps an `ldr pc, =0x00548bd4` stub in the module's import veneer block. This
// TU is the C++ spelling of that entry and tail-calls the same panic. Referenced
// from src/Field/EventGimmickEncount_EventGimmickEncountJumpMoveEffectUpdate_vfunc_3.cpp:13.
//
// Image symbol: func_0010f89c
//
// Lane: semantic. The literal load is an 8-byte veneer; the plain tail call
// collapses to a 4-byte `b OnUnresolved`, so the extra 4 bytes are the recorded
// difference (notes/vtable_porting.md).

extern "C" void OnUnresolved();

extern "C" void func_0010f89c()
{
    OnUnresolved();
}
