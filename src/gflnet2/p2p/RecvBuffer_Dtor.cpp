// gflnet2::p2p::RecvBuffer::~RecvBuffer(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace gflnet2 { namespace p2p { class RecvBuffer
{
public:
    virtual ~RecvBuffer();
}; } }

gflnet2::p2p::RecvBuffer::~RecvBuffer()
{
}
