#ifndef MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_SETUP_PARAM_H
#define MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_SETUP_PARAM_H

#include <nn/types.h>

// app::tool::CharaSimpleModel::SETUP_PARAM (Ghidra struct /app/tool/CharaSimpleModel/SETUP_PARAM), 0x18 bytes, not polymorphic.
class AppRenderingManager;
class CtrHeapBase;

namespace app
{
namespace tool
{
namespace CharaSimpleModel
{
class SETUP_PARAM
{
public:

private:
    CtrHeapBase * heapBase;                  // 0x0
    AppRenderingManager * renderingManager;  // 0x4
    u8 m_unk8[0x10];                         // 0x8
};

typedef char __size_check_SETUP_PARAM[(sizeof(SETUP_PARAM) == 0x18) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_SETUP_PARAM_H
