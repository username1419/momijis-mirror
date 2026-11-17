// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNodeFactory::vfunc_1
// @ 0x0033bfb0 (retail span 0x0033bfb0..0x0033bfc4, 20 bytes).
//
// Releases the factory back to the allocator that created it: the only
// statement forwards `this` to slot 4 of the owner object stored at +0x4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactory7vfunc_1Ev
//
// The class has no header in this tree yet, so the two slots this definition
// needs and the allocator view are declared here. The destructor is declared
// first so it stays the key function and this TU emits no _ZTV.
namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // The factory's owner: slot 0x10 is the release entry every
            // resource-node owner exposes.
            struct ResourceNodeAllocator
            {
                virtual void vfunc_0();              // +0x0
                virtual void vfunc_1();              // +0x4
                virtual void vfunc_2();              // +0x8
                virtual void vfunc_3();              // +0xc
                virtual void Release(void* pObject); // +0x10
            };

            class CollisionMeshResourceNodeFactory
            {
            public:
                virtual ~CollisionMeshResourceNodeFactory(); // +0x0, defined elsewhere
                virtual void vfunc_1();                      // +0x4
            private:
                ResourceNodeAllocator* m_pAllocator; // +0x4
            };

            void CollisionMeshResourceNodeFactory::vfunc_1()
            {
                m_pAllocator->Release(this);
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
