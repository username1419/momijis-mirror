// JoinFestaOpenListEvent: one C++ destructor emits the D0/D1 pair.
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
namespace JoinFestaOpenList
{
class JoinFestaOpenListEvent : public NetEvent::NetEventBase
{
public:
    virtual ~JoinFestaOpenListEvent();
};
} // namespace JoinFestaOpenList
} // namespace NetEvent


NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent::~JoinFestaOpenListEvent()
{
}
