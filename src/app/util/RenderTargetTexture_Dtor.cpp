// app::util::RenderTargetTexture: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x0064700c) and runs the teardown at 0x00314024.
namespace app { namespace util { class RenderTargetTexture
{
public:
    virtual ~RenderTargetTexture();
}; } }

extern "C" void func_00314024(void* p);

app::util::RenderTargetTexture::~RenderTargetTexture()
{
    *(void**)this = (void*)0x0064700c;
    func_00314024(this);
}
