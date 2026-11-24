// app::tool::TwoButtonsView::ResourceLoaderBase: one C++ destructor emits the
// D0/D1 pair. It re-installs the class vptr (0x00646a88) and releases the buffer
// at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace app { namespace tool { class TwoButtonsView
{
public:
    class ResourceLoaderBase
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~ResourceLoaderBase();
    };
}; } }

app::tool::TwoButtonsView::ResourceLoaderBase::~ResourceLoaderBase()
{
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
