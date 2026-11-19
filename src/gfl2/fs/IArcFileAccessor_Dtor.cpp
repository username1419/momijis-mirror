// gfl2::fs::IArcFileAccessor::~IArcFileAccessor(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace gfl2 { namespace fs { class IArcFileAccessor
{
public:
    virtual ~IArcFileAccessor();
}; } }

gfl2::fs::IArcFileAccessor::~IArcFileAccessor()
{
}
