// NetEvent::JoinFestaCloseEvent::~JoinFestaCloseEvent: one C++ destructor emits
// the D0/D1 pair. Stores the vptr, tears the NijiNetworkErrorManager singleton down
// (conditionally releasing, then finalising it), and destroys the base.

extern "C" void* _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv();
extern "C" void* func_004bf0a0(void*);
extern "C" void func_003f14bc(void*);
extern "C" void func_003f151c(void*);
extern "C" void func_003f8c1c(int);

namespace Field
{
class EventMapJumpCore
{
public:
    virtual ~EventMapJumpCore();
};
} // namespace Field

namespace NetEvent
{
class JoinFestaCloseEvent : public Field::EventMapJumpCore
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~JoinFestaCloseEvent();
};

JoinFestaCloseEvent::~JoinFestaCloseEvent()
{
    void* manager = _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv();
    if (func_004bf0a0(manager))
    {
        func_003f14bc(manager);
    }
    func_003f151c(manager);
    func_003f8c1c(0x20);
}
} // namespace NetEvent
