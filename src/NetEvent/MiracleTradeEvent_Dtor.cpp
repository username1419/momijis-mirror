// MiracleTradeEvent: one C++ destructor emits the D0/D1 pair.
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
namespace MiracleTrade
{
class MiracleTradeEvent : public NetEvent::NetEventBase
{
public:
    virtual ~MiracleTradeEvent();
};
} // namespace MiracleTrade
} // namespace NetEvent


NetEvent::MiracleTrade::MiracleTradeEvent::~MiracleTradeEvent()
{
}
