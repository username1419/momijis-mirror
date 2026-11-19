// NetEvent::JoinFestaOpenEvent: one C++ destructor emits the D0/D1 pair. The
// body restores the class vptr, then hands the object to Field::EventMapJumpCore.
namespace Field { class EventMapJumpCore
{
public:
    virtual ~EventMapJumpCore();
}; }

namespace NetEvent { class JoinFestaOpenEvent : public ::Field::EventMapJumpCore
{
public:
    virtual ~JoinFestaOpenEvent();
}; }

NetEvent::JoinFestaOpenEvent::~JoinFestaOpenEvent()
{
    *(void**)this = (void*)0x0064c9ac;
}
