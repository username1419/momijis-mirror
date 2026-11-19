// app::util::AppLytObject: one C++ destructor emits the D0/D1 pair. It re-installs
// the class vptr (0x00646fac) and runs the teardown at 0x0030de8c.
namespace app { namespace util { class AppLytObject
{
public:
    virtual ~AppLytObject();
}; } }

extern "C" void func_0030de8c(void* p);

app::util::AppLytObject::~AppLytObject()
{
    *(void**)this = (void*)0x00646fac;
    func_0030de8c(this);
}
