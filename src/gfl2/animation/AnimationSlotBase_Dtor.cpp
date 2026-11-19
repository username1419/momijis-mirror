// gfl2::animation::AnimationSlotBase: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace gfl2
{
namespace animation
{
class AnimationSlotBase
{
public:
    virtual ~AnimationSlotBase();
};
}
}


gfl2::animation::AnimationSlotBase::~AnimationSlotBase()
{
}
