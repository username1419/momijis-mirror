// App::PokeList::PokeListBaseFrame: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace App
{
namespace PokeList
{
class PokeListBaseFrame
{
public:
    virtual ~PokeListBaseFrame();
};
}
}


App::PokeList::PokeListBaseFrame::~PokeListBaseFrame()
{
}
