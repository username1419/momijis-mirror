// System::Skybox::Skybox: one C++ destructor emits the D0/D1 pair. It re-installs
// the class vptr (0x0064bab4) and releases the parts through DestroyAll
// (0x003fd908).
namespace System { namespace Skybox { class Skybox
{
public:
    virtual ~Skybox();
}; } }

extern "C" void func_003fd908(void* p);

System::Skybox::Skybox::~Skybox()
{
    *(void**)this = (void*)0x0064bab4;
    func_003fd908(this);
}
