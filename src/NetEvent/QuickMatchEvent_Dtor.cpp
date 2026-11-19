// QuickMatchEvent: one C++ destructor emits the D0/D1 pair.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};
} // namespace NetEvent

namespace NetEvent
{
namespace QuickMatch
{
class QuickMatchEvent : public NetEvent::NetEventBase
{
public:
    virtual ~QuickMatchEvent();
};
} // namespace QuickMatch
} // namespace NetEvent


NetEvent::QuickMatch::QuickMatchEvent::~QuickMatchEvent()
{
}
