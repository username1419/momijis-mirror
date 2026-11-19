// gfl2::gfx::Surface: one C++ destructor emits the D0/D1 pair. The empty body is the
// complete-object destructor; the deleting form hands the object back to its
// owner (at +0x04) through the owner vtable slot 0x10.
namespace gfl2 { namespace gfx { class Surface
{
public:
    virtual void vfunc_0();   // keeps the destructor off the key-function slot
    virtual ~Surface();
    static void operator delete(void* p)
    {
        void* owner = *(void**)((char*)p + 4);
        void** vt = *(void***)owner;
        ((void (*)(void*, void*))vt[4])(owner, p);
    }
};
} }

gfl2::gfx::Surface::~Surface()
{
}
