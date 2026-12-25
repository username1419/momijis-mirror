// Field::FieldGimmickJoinFestaRoom::IsReady @ file offset 0xa00 (72-byte span).
//
// Ready check over the subsystem objects; the last poll advances the state
// when every earlier check succeeds.
#include <Field/FieldGimmickJoinFestaRoom.h>
#include <Field/FieldGimmickJoinFestaRoomInternal.h>

namespace Field
{
bool FieldGimmickJoinFestaRoom::IsReady()
{
    if (func_000002e0(m_p10) == 0)
        return false;
    if (func_000002e8(m_p14) == 0)
        return false;
    if (func_000002f0(m_p1c) == 0)
        return false;
    func_000002f8(m_p18);
    return true;
}
} // namespace Field
