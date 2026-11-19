// app::tool::TwoButtonsView::DefaultResourceLoader: one C++ destructor emits the D0/D1 pair. The vptr literal is stored, then
// the fields at their retail offsets are handed to their teardown calls.
extern "C" void _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(void* p);

namespace app
{
    namespace tool
    {
        namespace TwoButtonsView
        {
            class DefaultResourceLoader
            {
            public:
                virtual ~DefaultResourceLoader();
            };
        }
    }
}

app::tool::TwoButtonsView::DefaultResourceLoader::~DefaultResourceLoader()
{
    DefaultResourceLoader* self = this;
    void* v = (void*)0x00646a88;
    *(void**)self = v;
    _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(*(void**)((char*)self + 8));
}
