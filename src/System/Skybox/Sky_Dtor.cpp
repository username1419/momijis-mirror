// System::Skybox::Sky: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body; the implicit base destructor supplies the tail call.
extern "C" void _ZN6System6Skybox3Sky7vfunc_3Ev(void* p);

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
        class Sky : public ::System::Skybox::PartsBase
        {
        public:
            virtual ~Sky();
        };
    }
}

System::Skybox::Sky::~Sky()
{
    void* v = (void*)0x0064ba74;
    *(void**)this = v;
    _ZN6System6Skybox3Sky7vfunc_3Ev(this);
}
