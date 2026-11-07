// AppRenderingPipeLine path enumeration (vtable slots 2..4). Plain C++ matches
// retail byte for byte.
#include <AppRenderingPipeLine.h>

// vfunc_2: restart the single-path enumeration.
bool AppRenderingPipeLine::Begin()
{
    m_pathIndex = 0;
    return true;
}

// vfunc_3: the layout path is only handed out before it has been consumed.
void* AppRenderingPipeLine::GetPath()
{
    if (m_pathIndex == 0)
    {
        return m_pLayoutRenderPath;
    }
    return 0;
}

// vfunc_4: there is only one path, so the second call ends the loop.
bool AppRenderingPipeLine::Next()
{
    if (++m_pathIndex == 1)
    {
        return false;
    }
    return true;
}
