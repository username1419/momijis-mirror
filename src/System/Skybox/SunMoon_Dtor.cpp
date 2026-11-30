// System::Skybox::SunMoon: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body; the implicit base destructor supplies the tail call.
extern "C" void _ZN6System6Skybox7SunMoon7ReleaseEv(void* p);

namespace System
{
    namespace Skybox
    {
        class PartsBase { public: virtual ~PartsBase(); };
    }
}

namespace System
{
    namespace Skybox
    {
        class SunMoon : public ::System::Skybox::PartsBase
        {
        public:
            virtual ~SunMoon();
        };
    }
}

System::Skybox::SunMoon::~SunMoon()
{
    void* v = (void*)0x0064bac4;
    *(void**)this = v;
    _ZN6System6Skybox7SunMoon7ReleaseEv(this);
}
