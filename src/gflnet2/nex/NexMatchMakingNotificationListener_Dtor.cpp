// gflnet2::nex::NexMatchMakingNotificationListener: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x0017b9ec.
extern "C" void func_0017b9ec(void*);

namespace gflnet2
{
namespace nex
{
class NexMatchMakingNotificationListener
{
public:
    static void operator delete(void* p) { func_0017b9ec(p); }
    virtual ~NexMatchMakingNotificationListener();
};
}
}


gflnet2::nex::NexMatchMakingNotificationListener::~NexMatchMakingNotificationListener()
{
}
