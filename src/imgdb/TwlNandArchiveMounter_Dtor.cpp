// imgdb::TwlNandArchiveMounter: one C++ destructor emits the D0/D1 pair. The body
// only re-installs the class vptr (0x0064ae68).
namespace imgdb { class TwlNandArchiveMounter
{
public:
    virtual ~TwlNandArchiveMounter();
}; }

imgdb::TwlNandArchiveMounter::~TwlNandArchiveMounter()
{
    *(void**)this = (void*)0x0064ae68;
}
