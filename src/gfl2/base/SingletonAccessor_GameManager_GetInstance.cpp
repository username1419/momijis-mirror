#include <gfl2/base/Singleton.h>
#include <GameSys/GameManager.h>
#include <static_variables.h>

namespace gfl2
{
    namespace base
    {
        // Returns the GameManager singleton pointer held by the accessor.
        // 0x001048b4. The one SingletonAccessor<GameSys::GameManager> instance
        // lives in the retail data tail (0x006a3984); the accessor's only member
        // is the GameManager pointer.
        template <>
        GameSys::GameManager* SingletonAccessor<GameSys::GameManager>::GetInstance()
        {
            return var_006a3984;
        }
    } // namespace base
}
