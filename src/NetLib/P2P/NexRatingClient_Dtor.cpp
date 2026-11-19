// NetLib::P2P::NexRatingClient: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x0064b3f0) and hands the object to the teardown
// at 0x003e6688.
namespace NetLib { namespace P2P { class NexRatingClient
{
public:
    virtual ~NexRatingClient();
}; } }

extern "C" void func_003e6688(void* p);

NetLib::P2P::NexRatingClient::~NexRatingClient()
{
    *(void**)this = (void*)0x0064b3f0;
    func_003e6688(this);
}
