// NetAppLib::Util::PackFile::~PackFile(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace NetAppLib { namespace Util { class PackFile
{
public:
    virtual ~PackFile();
}; } }

NetAppLib::Util::PackFile::~PackFile()
{
}
