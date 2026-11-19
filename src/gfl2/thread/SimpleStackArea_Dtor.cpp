extern "C" void func_00171dac(void* p);
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2 { namespace thread { class SimpleStackArea
{
public:
    virtual ~SimpleStackArea();
}; } }

gfl2::thread::SimpleStackArea::~SimpleStackArea()
{
    *(void**)this = (void*)0x00649598;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 28));
    func_00171dac((char*)this + 4);
}
