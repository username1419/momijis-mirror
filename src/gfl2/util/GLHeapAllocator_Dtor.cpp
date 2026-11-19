// gfl2::util::GLHeapAllocator::~GLHeapAllocator(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace gfl2 { namespace util { class GLHeapAllocator
{
public:
    virtual ~GLHeapAllocator();
}; } }

gfl2::util::GLHeapAllocator::~GLHeapAllocator()
{
}
