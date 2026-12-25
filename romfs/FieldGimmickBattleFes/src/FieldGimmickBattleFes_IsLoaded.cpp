// Field::FieldGimmickBattleFes::IsLoaded @ file offset 0x8e4 (20-byte span).
//
// Reports whether the loading state machine has reached state 2.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes8IsLoadedEv
#include <Field/FieldGimmickBattleFes.h>

namespace Field
{
bool FieldGimmickBattleFes::IsLoaded()
{
    return m_state46 == 2;
}
} // namespace Field
