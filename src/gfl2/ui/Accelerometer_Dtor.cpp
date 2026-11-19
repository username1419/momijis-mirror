// Accelerometer: one C++ destructor emits the D0/D1 pair.
namespace gfl2
{
namespace ui
{
class Device
{
public:
    virtual ~Device();
};
} // namespace ui
} // namespace gfl2

namespace gfl2
{
namespace ui
{
class Accelerometer : public gfl2::ui::Device
{
public:
    virtual ~Accelerometer();
};
} // namespace ui
} // namespace gfl2


gfl2::ui::Accelerometer::~Accelerometer()
{
}
