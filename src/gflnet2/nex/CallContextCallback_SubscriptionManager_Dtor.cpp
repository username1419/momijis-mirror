// gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>::~CallContextCallback(): one C++ destructor emits the D0/D1 pair.

extern "C" void func_0017b9ec(void*);

namespace NetLib
{
namespace Wifi
{
class SubscriptionManager;
}
}

namespace gflnet2
{
namespace nex
{
template <typename T0>
class CallContextCallback
{
public:
    static void operator delete(void* p) { func_0017b9ec(p); }
    virtual ~CallContextCallback();
};
} // namespace nex
} // namespace gflnet2


template <typename T0>
gflnet2::nex::CallContextCallback<T0>::~CallContextCallback()
{
}

template class gflnet2::nex::CallContextCallback<NetLib::Wifi::SubscriptionManager>;
