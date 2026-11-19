// gfl2::util::FixedSizeContainerBase<gfl2::gfx::DrawUtil::Impl::DrawCommand>::~FixedSizeContainerBase(): one C++ destructor emits the D0/D1 pair.

namespace gfl2
{
namespace gfx
{
namespace DrawUtil
{
namespace Impl
{
class DrawCommand;
}
}
}
}

namespace gfl2
{
namespace util
{
template <typename T0>
class FixedSizeContainerBase
{
public:
    virtual ~FixedSizeContainerBase();
};
} // namespace util
} // namespace gfl2


template <typename T0>
gfl2::util::FixedSizeContainerBase<T0>::~FixedSizeContainerBase()
{
}

template class gfl2::util::FixedSizeContainerBase<gfl2::gfx::DrawUtil::Impl::DrawCommand>;
