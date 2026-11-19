// PokeListJoinDraw: one C++ destructor emits the D0/D1 pair.
namespace App
{
namespace PokeList
{
class PokeListBaseDraw
{
public:
    virtual ~PokeListBaseDraw();
};
} // namespace PokeList
} // namespace App

namespace App
{
namespace PokeList
{
class PokeListJoinDraw : public App::PokeList::PokeListBaseDraw
{
public:
    virtual ~PokeListJoinDraw();
};
} // namespace PokeList
} // namespace App


App::PokeList::PokeListJoinDraw::~PokeListJoinDraw()
{
}
