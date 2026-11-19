// imgdb::Singleton<imgdb::TwlNandArchiveMounter>::~Singleton(): one C++ destructor emits the D0/D1 pair.

namespace imgdb
{
class TwlNandArchiveMounter;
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
    *(void**)this = (void*)0x0064ae68;
}

template class imgdb::Singleton<imgdb::TwlNandArchiveMounter>;
