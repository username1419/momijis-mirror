// gfl2::fs::List: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace gfl2
{
namespace fs
{
class List
{
public:
    virtual void vfunc_0(); // declared first so the destructor is not the key function
    virtual ~List();
};
}
}


gfl2::fs::List::~List()
{
}
