// app::util::Heap: one C++ destructor emits the D0/D1 pair. It re-installs the
// class vptr (0x00647124) and runs the teardown at 0x00316c20.
namespace app { namespace util { class Heap
{
public:
    virtual ~Heap();
}; } }

extern "C" void func_00316c20(void* p);

app::util::Heap::~Heap()
{
    *(void**)this = (void*)0x00647124;
    func_00316c20(this);
}
