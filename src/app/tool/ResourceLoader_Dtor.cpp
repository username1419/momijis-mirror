// app::tool::ResourceLoader: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x00646a78) and releases the buffer at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace app { namespace tool { class ResourceLoader
{
public:
    virtual ~ResourceLoader();
}; } }

app::tool::ResourceLoader::~ResourceLoader()
{
    *(void**)this = (void*)0x00646a78;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
