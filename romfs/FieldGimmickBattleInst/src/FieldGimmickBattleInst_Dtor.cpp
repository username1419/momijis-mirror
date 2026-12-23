// Field::FieldGimmick destructor pair @ file offsets 0xc8c and 0xc7c plus the
// Field::FieldGimmickBattleInst pair @ 0x1058 and 0x1048 (each a 12-byte vptr
// store followed by its 4-byte vptr literal).
//
// The base destructor body is kept in this TU: armcc inlines its vptr store
// into the derived destructor (so the derived literal resolves to the base
// vtable at 0x138, exactly as retail) and still emits both symbol pairs.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
//                _ZN5Field22FieldGimmickBattleInstD1Ev / D0Ev
#include <Field/FieldGimmickBattleInst.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickBattleInst::~FieldGimmickBattleInst() {}
} // namespace Field
