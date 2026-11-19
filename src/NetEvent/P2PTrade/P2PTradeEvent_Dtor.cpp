// P2PTradeEvent: one C++ destructor emits the D0/D1 pair.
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
namespace P2PTrade
{
class P2PTradeEvent : public NetEvent::NetEventBase
{
public:
    virtual ~P2PTradeEvent();
};
} // namespace P2PTrade
} // namespace NetEvent


NetEvent::P2PTrade::P2PTradeEvent::~P2PTradeEvent()
{
}
