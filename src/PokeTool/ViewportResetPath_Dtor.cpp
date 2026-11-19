// PokeTool::ViewportResetPath: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace PokeTool
{
class ViewportResetPath
{
public:
    virtual ~ViewportResetPath();
};
}


PokeTool::ViewportResetPath::~ViewportResetPath()
{
}
