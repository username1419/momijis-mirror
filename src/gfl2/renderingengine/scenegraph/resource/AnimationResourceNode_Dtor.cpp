// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode: one C++ destructor emits the D0/D1 pair; the deleting form hands the
// object back to its owner through the owner vtable slot.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace resource
            {
                class ResourceNode { public: virtual ~ResourceNode(); };
            }
        }
    }
}

namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace resource
            {
                class AnimationResourceNode : public ::gfl2::renderingengine::scenegraph::resource::ResourceNode
                {
                public:
                    virtual ~AnimationResourceNode();
                    static void operator delete(void* p)
                    {
                        void* owner = *(void**)((char*)p + 4);
                        void** vt = *(void***)owner;
                        ((void (*)(void*, void*))vt[4])(owner, p);
                    }
                };
            }
        }
    }
}

gfl2::renderingengine::scenegraph::resource::AnimationResourceNode::~AnimationResourceNode()
{
}
