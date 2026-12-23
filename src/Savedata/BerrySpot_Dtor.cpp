// Savedata::BerrySpot::~BerrySpot(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace Savedata
{
class BerrySpot
{
public:
    virtual void vfunc_0();
    virtual ~BerrySpot();
};
}

Savedata::BerrySpot::~BerrySpot()
{
}
