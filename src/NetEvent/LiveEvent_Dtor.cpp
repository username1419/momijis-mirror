// Live::LiveEvent: one C++ destructor emits the D0/D1 pair. The class owns nothing, so the
// body is empty and the base NetEventBase destructor is the whole teardown.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};

namespace Live
{
class LiveEvent : public ::NetEvent::NetEventBase
{
public:
    virtual ~LiveEvent();
};
}
}

NetEvent::Live::LiveEvent::~LiveEvent()
{
}
