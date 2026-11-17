// Field::EventProcessCall::~EventProcessCall @ 0x0039b020 (4-byte retail span,
// 0x0039b020..0x0039b024), vtable slot 0x00 (complete variant).
// The complete destructor is a bare branch to GameSys::GameEvent's destructor
// 0x0040705c: the class adds no state that needs destroying.
//
// Image symbol: _ZN5Field16EventProcessCallD1Ev
//
// Lane: asm. A destructor definition in C++ references `_ZTVEventProcessCall`,
// which has no scatter region, and emits a vptr store; retail's body is the
// tail branch alone.
//
// C++ equivalent:
//   Field::EventProcessCall::~EventProcessCall() {}

#include <Field/EventProcessCall.h>

extern "C"
{
__asm void _ZN5Field16EventProcessCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
