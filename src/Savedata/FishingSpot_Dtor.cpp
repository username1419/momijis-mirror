// Savedata::FishingSpot::~FishingSpot(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace Savedata
{
class FishingSpot
{
public:
    virtual void vfunc_0();
    virtual ~FishingSpot();
};
}

Savedata::FishingSpot::~FishingSpot()
{
}
