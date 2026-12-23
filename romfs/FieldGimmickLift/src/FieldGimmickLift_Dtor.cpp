// Field::FieldGimmickLift destructor pair @ file offsets 0x9fc and 0x9ec
// plus the shared Field::FieldGimmick destructor pair @ 0x278 and 0x268
// (each 12-byte body followed by its 4-byte vptr literal).
//
// The base destructor body is kept in this TU: armcc inlines the base's
// vptr-store into the derived destructor (so the derived literal resolves to
// the base vtable at 0x2050, exactly as retail) and still emits both symbol
// pairs. The non-empty base body is what makes armcc emit the store at all.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
//                _ZN5Field16FieldGimmickLiftD1Ev / D0Ev
#include <Field/FieldGimmickLift.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickLift::~FieldGimmickLift() {}
} // namespace Field
