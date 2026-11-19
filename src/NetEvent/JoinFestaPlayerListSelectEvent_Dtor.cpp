// JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent: one C++ destructor emits the D0/D1 pair. The class owns nothing, so the
// body is empty and the base NetEventBase destructor is the whole teardown.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};

namespace JoinFestaPlayerListSelect
{
class JoinFestaPlayerListSelectEvent : public ::NetEvent::NetEventBase
{
public:
    virtual ~JoinFestaPlayerListSelectEvent();
};
}
}

NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::~JoinFestaPlayerListSelectEvent()
{
}
