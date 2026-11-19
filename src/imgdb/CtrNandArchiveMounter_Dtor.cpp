// imgdb::CtrNandArchiveMounter: one C++ destructor emits the D0/D1 pair. The body
// only re-installs the class vptr (0x0064ae58).
namespace imgdb { class CtrNandArchiveMounter
{
public:
    virtual ~CtrNandArchiveMounter();
}; }

imgdb::CtrNandArchiveMounter::~CtrNandArchiveMounter()
{
    *(void**)this = (void*)0x0064ae58;
}
