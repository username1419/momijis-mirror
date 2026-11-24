// gflnet2::nex::NexDataStoreClient: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body, then the class teardown call runs on this.
extern "C" void func_0040e8c0(void* p);
extern "C" void func_0017b9ec(void* p);

namespace gflnet2
{
    namespace nex
    {
        class NexDataStoreClient
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~NexDataStoreClient();
            static void operator delete(void* p) { func_0017b9ec(p); }
        };
    }
}

gflnet2::nex::NexDataStoreClient::~NexDataStoreClient()
{
    func_0040e8c0(this);
}
