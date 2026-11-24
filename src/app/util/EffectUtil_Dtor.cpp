// app::util::EffectUtil: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body, then the class teardown call runs on this.
extern "C" void func_0030d778(void* p);

namespace app
{
    namespace util
    {
        class EffectUtil
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~EffectUtil();
        };
    }
}

app::util::EffectUtil::~EffectUtil()
{
    func_0030d778(this);
}
