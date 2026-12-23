// Field::MoveModel::FieldMoveCodeBase::~FieldMoveCodeBase(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace Field
{
namespace MoveModel
{
class FieldMoveCodeBase
{
public:
    virtual void vfunc_0();
    virtual ~FieldMoveCodeBase();
};
}
}

Field::MoveModel::FieldMoveCodeBase::~FieldMoveCodeBase()
{
}
