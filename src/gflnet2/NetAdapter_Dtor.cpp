// gflnet2::NetAdapter: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x0064bc00).
namespace gflnet2 { class NetAdapter { public: virtual ~NetAdapter(); }; }

gflnet2::NetAdapter::~NetAdapter()
{
    *(void**)this = (void*)0x0064bc00;
}
