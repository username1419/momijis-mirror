// imgdb::Singleton<imgdb::ImageDatabase>::~Singleton(): one C++ destructor emits the D0/D1 pair.

namespace imgdb
{
class ImageDatabase;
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
    *(void**)this = (void*)0x0064ae38;
}

template class imgdb::Singleton<imgdb::ImageDatabase>;
