// System::Skybox::Cloud: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body; the implicit base destructor supplies the tail call.
extern "C" void _ZN6System6Skybox5Cloud7vfunc_3Ev(void* p);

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
        class Cloud : public ::System::Skybox::PartsBase
        {
        public:
            virtual ~Cloud();
        };
    }
}

System::Skybox::Cloud::~Cloud()
{
    void* v = (void*)0x0064ba94;
    *(void**)this = v;
    _ZN6System6Skybox5Cloud7vfunc_3Ev(this);
}
