// gflnet2::nex::NexRankingClient: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x0064bcec) and finalizes through 0x0040cf8c.
namespace gflnet2 { namespace nex { class NexRankingClient
{
public:
    virtual ~NexRankingClient();
}; } }

extern "C" void func_0040cf8c(void* p);

gflnet2::nex::NexRankingClient::~NexRankingClient()
{
    *(void**)this = (void*)0x0064bcec;
    func_0040cf8c(this);
}
