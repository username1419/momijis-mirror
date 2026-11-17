#include "../../../include/gfl2/base/Singleton.h"

namespace gfl2
{
    namespace base
    {
        template <class T>
        T* SingletonAccessor<T>::GetInstance()
        {
            return m_singleton.m_instance;
        }
    } // namespace base
}
