#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEMANAGER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEMANAGER_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
class CtrHeapBase;
}
} // namespace gfl2

namespace Field
{
namespace MoveModel
{
class FieldMoveCodeManager
{
public:
    FieldMoveCodeManager();                                  // 0x003aeaa8
    void CreateMoveCodes(gfl2::heap::CtrHeapBase* pHeap);    // 0x003ae678
};
} // namespace MoveModel
} // namespace Field

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVECODEMANAGER_H
