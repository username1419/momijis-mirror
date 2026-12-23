// Field::MoveModel::FieldMoveCodeManager::FieldMoveCodeManager @ 0x003aeaa8
// (52-byte retail span, 0x003aeaa8..0x003aeadc).
// Clears the manager's 26-entry global move-code table at 0x006a4fa8. The
// manager object itself is stateless (one byte in GameData).
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeManagerC1Ev
//
// Lane: semantic. armcc lowers the 26-zero loop to memset instead of retail's
// paired store loop; the compiled section is 32 bytes against the 52-byte span.
#include <Field/MoveModel/FieldMoveCodeManager.h>
#include <static_variables.h>

namespace Field
{
namespace MoveModel
{
    FieldMoveCodeManager::FieldMoveCodeManager()
    {
        for (u32 i = 0; i < 26; i++)
        {
            var_006a4fa8[i] = 0;
        }
    }
} // namespace MoveModel
} // namespace Field
