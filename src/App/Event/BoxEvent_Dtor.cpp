// BoxEvent: one C++ destructor emits the D0/D1 pair.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};
} // namespace NetEvent

namespace App
{
namespace Event
{
class BoxEvent : public NetEvent::NetEventBase
{
public:
    virtual ~BoxEvent();
};
} // namespace Event
} // namespace App


App::Event::BoxEvent::~BoxEvent()
{
}
