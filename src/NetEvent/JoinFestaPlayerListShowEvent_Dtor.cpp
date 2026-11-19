// JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent: one C++ destructor emits the D0/D1 pair. The class owns nothing, so the
// body is empty and the base NetEventBase destructor is the whole teardown.
namespace NetEvent
{
class NetEventBase
{
public:
    virtual ~NetEventBase();
};

namespace JoinFestaPlayerListShow
{
class JoinFestaPlayerListShowEvent : public ::NetEvent::NetEventBase
{
public:
    virtual ~JoinFestaPlayerListShowEvent();
};
}
}

NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::~JoinFestaPlayerListShowEvent()
{
}
