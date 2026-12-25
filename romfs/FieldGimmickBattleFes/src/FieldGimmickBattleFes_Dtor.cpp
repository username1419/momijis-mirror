// Field::FieldGimmick destructor pair @ file offsets 0x418 (D1) and 0x408 (D0)
// (each a 12-byte body followed by its 4-byte vptr literal).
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
