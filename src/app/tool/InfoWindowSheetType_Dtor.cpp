// app::tool::InfoWindowSheetType: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body; the implicit base destructor supplies the tail call.
extern "C" void _ZN3app4tool14InfoWindowBase14WaitForReleaseEv(void* p);

namespace app
{
    namespace tool
    {
        class InfoWindowBase { public: virtual ~InfoWindowBase(); };
    }
}

namespace app
{
    namespace tool
    {
        class InfoWindowSheetType : public ::app::tool::InfoWindowBase
        {
        public:
            virtual ~InfoWindowSheetType();
        };
    }
}

app::tool::InfoWindowSheetType::~InfoWindowSheetType()
{
    void* v = (void*)0x00646e0c;
    *(void**)this = v;
    _ZN3app4tool14InfoWindowBase14WaitForReleaseEv(this);
}
