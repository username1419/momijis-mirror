// gfl2::renderingengine::scenegraph::instance::MotionConfigInstanceNode::GetInheritance
// @ 0x005ad800 (retail span 0x005ad800..0x005ad80c, 12 bytes).
//
// Static type-descriptor slot: answers the class tag that the scene graph
// compares against while it walks a node's descriptor chain.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNode7GetInheritanceEv
//
// The class has no header in this tree yet, so the two slots the definition
// needs are declared here. The destructor is declared first on purpose: it
// stays the key function, so this TU emits no _ZTV.
namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace instance
        {
            class MotionConfigInstanceNode
            {
            public:
                virtual ~MotionConfigInstanceNode(); // +0x0, defined elsewhere
                virtual void* GetInheritance();             // +0xc
            };

            void* MotionConfigInstanceNode::GetInheritance()
            {
                return (void*)0x006a3878;
            }
        } // namespace instance
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
