// Field::FieldGimmick destructor pair @ file offsets 0x278 and 0x268 (each a
// 12-byte vptr store followed by its 4-byte vptr literal, resolved through the
// base vtable alias _ZTVN5Field12FieldGimmickE).
//
// The non-empty body is what makes armcc emit the vptr store.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
#include <Field/FieldGimmick.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}
} // namespace Field
