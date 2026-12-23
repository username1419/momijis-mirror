// Savedata::PokeFinderSave::~PokeFinderSave(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace Savedata
{
class PokeFinderSave
{
public:
    virtual void vfunc_0();
    virtual ~PokeFinderSave();
};
}

Savedata::PokeFinderSave::~PokeFinderSave()
{
}
