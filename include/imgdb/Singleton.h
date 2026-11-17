#include <nn/types.h>

// imgdb::Singleton<T> (typeinfo 0x00626d84 etc.): the per-type singleton holder
// base of the image database and the archive mounters. Root class, one virtual:
//   +0x00 ~Singleton (complete)  stores the vptr, returns
//   +0x04 ~Singleton (deleting)  stores the vptr, operator delete
namespace imgdb
{
    template <typename T>
    class Singleton
    {
    public:
        virtual ~Singleton();
    };
}
