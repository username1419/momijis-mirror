// imgdb::Singleton<imgdb::SdArchiveMounter>::~Singleton(): one C++ destructor emits the D0/D1 pair.

namespace imgdb
{
class SdArchiveMounter;
}

namespace imgdb
{
template <typename T0>
class Singleton
{
public:
    virtual ~Singleton();
};
} // namespace imgdb


template <typename T0>
imgdb::Singleton<T0>::~Singleton()
{
    *(void**)this = (void*)0x0064ae48;
}

template class imgdb::Singleton<imgdb::SdArchiveMounter>;
