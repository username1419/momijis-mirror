extern "C" void func_00171dac(void* p);
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2 { namespace devicecamera { class ThreadStack
{
public:
    virtual ~ThreadStack();
}; } }

gfl2::devicecamera::ThreadStack::~ThreadStack()
{
    *(void**)this = (void*)0x006473f4;
    func_00171dac((char*)this + 4);
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 28));
    *(void**)((char*)this + 28) = 0;
    func_00171dac((char*)this + 4);
}
