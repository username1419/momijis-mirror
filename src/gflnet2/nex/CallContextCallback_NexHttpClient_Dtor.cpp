// gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>: one C++
// destructor emits the D0/D1 pair. The body is empty; the deleting form calls
// 0x0017b9ec.
extern "C" void func_0017b9ec(void*);

namespace NetLib
{
namespace HTTP
{
class NexHttpClient;
}
}

namespace gflnet2
{
namespace nex
{
template <typename T>
class CallContextCallback
{
public:
    static void operator delete(void* p) { func_0017b9ec(p); }
    virtual ~CallContextCallback();
};
}
}

template <typename T>
gflnet2::nex::CallContextCallback<T>::~CallContextCallback()
{
}

template class gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>;
