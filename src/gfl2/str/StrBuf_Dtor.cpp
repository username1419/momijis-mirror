// gfl2::str::StrBuf::~StrBuf @ 0x0035cdac (40-byte retail span,
// 0x0035cdac..0x0035cdd4); the deleting half is the 44-byte
// 0x0035cd80..0x0035cdac. Publishes the class vptr and frees the character block
// at +0x04 through the gfl2 heap.
//
// Image symbol: _ZN4gfl23str6StrBufD1Ev
// Image symbol: _ZN4gfl23str6StrBufD0Ev
//
// The vptr store is the compiler's implicit one. The local class declares a
// leading virtual that this TU never defines, so the destructor is not the
// class's key function: the TU references `_ZTVN4gfl23str6StrBufE` (exported at
// the group start 0x00649068 from the raw data tail) instead of emitting it, and
// the `_ZTV+8` pool word resolves to retail's 0x00649070
// (notes/vptr_store_generation.md).
namespace gfl2
{
namespace heap
{
    void GflHeapFreeMemoryBlock(void* p);
}
} // namespace gfl2

namespace gfl2
{
namespace str
{
    class StrBuf
    {
    public:
        // Holds the key-function slot so a C++ destructor definition in this TU
        // references the exported vtable instead of emitting one. Never defined
        // and never called.
        virtual void KeyFunctionAnchor();
        virtual ~StrBuf();

    private:
        void* m_pContent; // 0x04 character block, freed through the gfl2 heap
    };

    StrBuf::~StrBuf()
    {
        if (m_pContent != 0)
        {
            gfl2::heap::GflHeapFreeMemoryBlock(m_pContent);
        }
    }
} // namespace str
} // namespace gfl2
