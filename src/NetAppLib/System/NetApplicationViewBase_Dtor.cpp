// NetAppLib::System::NetApplicationViewBase: one C++ destructor emits the D0/D1 pair. The members at
// their retail offsets are destroyed after the vptr store.
extern "C" void func_002eec24(void* p);
extern "C" void func_002ee650(void* p);

namespace app
{
    namespace ui
    {
        class UIView { public: virtual ~UIView(); };
    }
}

namespace NetAppLib
{
    namespace System
    {
        class NetApplicationViewBase : public ::app::ui::UIView
        {
        public:
            virtual ~NetApplicationViewBase();
        };
    }
}

NetAppLib::System::NetApplicationViewBase::~NetApplicationViewBase()
{
    void* v = (void*)0x0064e1ec;
    *(void**)this = v;
    func_002eec24(this);
    func_002ee650(this);
}
