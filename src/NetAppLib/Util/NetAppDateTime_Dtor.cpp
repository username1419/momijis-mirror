// NetAppLib::Util::NetAppDateTime::~NetAppDateTime(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace NetAppLib { namespace Util { class NetAppDateTime
{
public:
    virtual ~NetAppDateTime();
}; } }

NetAppLib::Util::NetAppDateTime::~NetAppDateTime()
{
}
