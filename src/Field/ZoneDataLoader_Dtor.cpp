// Field::ZoneDataLoader::~ZoneDataLoader(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace Field
{
class ZoneDataLoader
{
public:
    virtual void vfunc_0();
    virtual ~ZoneDataLoader();
};
}

Field::ZoneDataLoader::~ZoneDataLoader()
{
}
