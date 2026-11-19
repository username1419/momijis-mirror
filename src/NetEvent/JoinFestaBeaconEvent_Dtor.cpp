// JoinFestaBeaconEvent: one C++ destructor emits the D0/D1 pair.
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
namespace JoinFestaBeacon
{
class JoinFestaBeaconEvent : public NetEvent::NetEventBase
{
public:
    virtual ~JoinFestaBeaconEvent();
};
} // namespace JoinFestaBeacon
} // namespace NetEvent


NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::~JoinFestaBeaconEvent()
{
}
