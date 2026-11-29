// Savedata::MyItem: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810. The pouch payload is in place, so the
// seven pocket pointers in Savedata/MyItem.h need no release.
namespace Savedata
{
class MyItem
{
public:
    virtual ~MyItem();
};
}


Savedata::MyItem::~MyItem()
{
}
