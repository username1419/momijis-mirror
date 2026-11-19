// gfl2::gfx::ctr::CTRDisplayList: one C++ destructor emits the D0/D1 pair. The empty body is the
// complete-object destructor; the deleting form hands the object back to its
// owner (at +0x04) through the owner vtable slot 0x10.
namespace gfl2 { namespace gfx { namespace ctr { class CTRDisplayList
{
public:
    virtual ~CTRDisplayList();
    static void operator delete(void* p)
    {
        void* owner = *(void**)((char*)p + 4);
        void** vt = *(void***)owner;
        ((void (*)(void*, void*))vt[4])(owner, p);
    }
};
} } }

gfl2::gfx::ctr::CTRDisplayList::~CTRDisplayList()
{
}
