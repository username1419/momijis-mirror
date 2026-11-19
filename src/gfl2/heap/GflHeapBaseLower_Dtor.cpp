// GflHeapBaseLower: one C++ destructor emits the D0/D1 pair.
namespace gfl2
{
namespace heap
{
class GflHeapBase
{
public:
    virtual ~GflHeapBase();
};
} // namespace heap
} // namespace gfl2

namespace gfl2
{
namespace heap
{
class GflHeapBaseLower : public gfl2::heap::GflHeapBase
{
public:
    virtual ~GflHeapBaseLower();
};
} // namespace heap
} // namespace gfl2


gfl2::heap::GflHeapBaseLower::~GflHeapBaseLower()
{
}
