// Field::MoveModel::FieldSubobject: one C++ destructor emits the D0/D1 pair; the deleting form hands the
// object back to its owner through the owner vtable slot.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            namespace instance
            {
                class TransformNode { public: virtual ~TransformNode(); };
            }
        }
    }
}

namespace Field
{
    namespace MoveModel
    {
        class FieldSubobject : public ::gfl2::renderingengine::scenegraph::instance::TransformNode
        {
        public:
            virtual ~FieldSubobject();
            static void operator delete(void* p)
            {
                void* owner = *(void**)((char*)p + 4);
                void** vt = *(void***)owner;
                ((void (*)(void*, void*))vt[4])(owner, p);
            }
        };
    }
}

Field::MoveModel::FieldSubobject::~FieldSubobject()
{
}
