// TeamSelectEvent: one C++ destructor emits the D0/D1 pair.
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
namespace TeamSelect
{
class TeamSelectEvent : public NetEvent::NetEventBase
{
public:
    virtual ~TeamSelectEvent();
};
} // namespace TeamSelect
} // namespace NetEvent


NetEvent::TeamSelect::TeamSelectEvent::~TeamSelectEvent()
{
}
