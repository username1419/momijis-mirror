// NetAppLib::UI::RegulationDrawInfo: one C++ destructor emits the D0/D1 pair. The member at its
// retail offset is destroyed after the vptr store.
class Regulation
{
public:
    virtual ~Regulation();
};

namespace NetAppLib
{
    namespace UI
    {
        class RegulationDrawInfo
        {
        public:
            virtual ~RegulationDrawInfo();
        private:
            unsigned char m_pad[4];
            ::Regulation m_member;
        };
    }
}

NetAppLib::UI::RegulationDrawInfo::~RegulationDrawInfo()
{
    *(void**)this = (void*)0x0064df70;
}
