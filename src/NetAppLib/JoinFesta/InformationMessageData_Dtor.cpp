// NetAppLib::JoinFesta::InformationMessageData: one C++ destructor emits the D0/D1 pair. The member at its
// retail offset is destroyed after the vptr store.
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaPersonalData
        {
        public:
            virtual ~JoinFestaPersonalData();
        };
    }
}

namespace NetAppLib
{
    namespace JoinFesta
    {
        class InformationMessageData
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~InformationMessageData();
        private:
            unsigned char m_pad[4];
            ::NetAppLib::JoinFesta::JoinFestaPersonalData m_member;
        };
    }
}

NetAppLib::JoinFesta::InformationMessageData::~InformationMessageData()
{
}
