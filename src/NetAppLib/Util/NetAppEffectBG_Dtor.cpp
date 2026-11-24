// NetAppLib::Util::NetAppEffectBG: one C++ destructor emits the D0/D1 pair. The member at its
// retail offset is destroyed after the vptr store.
namespace app
{
    namespace util
    {
        class EffectUtil
        {
        public:
            virtual ~EffectUtil();
        };
    }
}

namespace NetAppLib
{
    namespace Util
    {
        class NetAppEffectBG
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~NetAppEffectBG();
        private:
            unsigned char m_pad[4];
            ::app::util::EffectUtil m_member;
        };
    }
}

NetAppLib::Util::NetAppEffectBG::~NetAppEffectBG()
{
}
