// NetAppLib::UI::NetAppQRTexture: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x0064de14) and releases the pixel block at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace NetAppLib { namespace UI { class NetAppQRTexture
{
public:
    virtual ~NetAppQRTexture();
}; } }

NetAppLib::UI::NetAppQRTexture::~NetAppQRTexture()
{
    *(void**)this = (void*)0x0064de14;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
