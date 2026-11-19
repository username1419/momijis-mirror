// ScriptObject: one C++ destructor emits the D0/D1 pair.
namespace gfl2
{
namespace pawn
{
class PawnBase
{
public:
    virtual ~PawnBase();
};
} // namespace pawn
} // namespace gfl2

namespace Field
{
namespace FieldScript
{
class ScriptObject : public gfl2::pawn::PawnBase
{
public:
    virtual ~ScriptObject();
};
} // namespace FieldScript
} // namespace Field


Field::FieldScript::ScriptObject::~ScriptObject()
{
}
