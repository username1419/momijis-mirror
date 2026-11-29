// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode::GetInheritance
// @ 0x005ad8cc (retail span 0x005ad8cc..0x005ad8d8, 12 bytes).
//
// Static type-descriptor slot: answers the class tag that the scene graph
// compares against while it walks a node's descriptor chain.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNode7GetInheritanceEv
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
        namespace resource
        {
            class BlendShapeAnimationResourceNode
            {
            public:
                virtual ~BlendShapeAnimationResourceNode(); // +0x0, defined elsewhere
                virtual void* GetInheritance();                    // +0xc
            };

            void* BlendShapeAnimationResourceNode::GetInheritance()
            {
                return (void*)0x006a3950;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
