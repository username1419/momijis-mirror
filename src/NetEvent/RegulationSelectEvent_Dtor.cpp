// RegulationSelectEvent: one C++ destructor emits the D0/D1 pair.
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
namespace RegulationSelect
{
class RegulationSelectEvent : public NetEvent::NetEventBase
{
public:
    virtual ~RegulationSelectEvent();
};
} // namespace RegulationSelect
} // namespace NetEvent


NetEvent::RegulationSelect::RegulationSelectEvent::~RegulationSelectEvent()
{
}
