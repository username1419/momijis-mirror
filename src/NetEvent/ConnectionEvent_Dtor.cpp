// Connection::ConnectionEvent: one C++ destructor emits the D0/D1 pair. The class owns nothing, so the
// body is empty and the base NetEventBase destructor is the whole teardown.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};

namespace Connection
{
class ConnectionEvent : public ::NetEvent::NetEventBase
{
public:
    virtual ~ConnectionEvent();
};
}
}

NetEvent::Connection::ConnectionEvent::~ConnectionEvent()
{
}
