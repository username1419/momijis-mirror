#ifndef MOMIJIS_SINGLETON_H
#define MOMIJIS_SINGLETON_H

#include <nn/types.h>
#include <gfl2/debug/Debug.h>

namespace gfl2
{
namespace base
{
    // The instance slot of Singleton<T> lives in the retail data tail (0x006a39xx),
    // so each instantiation names its own address and the template itself stays
    // empty: the base adds no data and therefore cannot move the vptr.
    template <class T>
    struct SingletonSlot;

    // The empty singleton base: its constructor is what publishes `this` into the
    // slot (and stops when an instance already exists). Derived classes see it
    // inlined ahead of their own vptr store, exactly as retail schedules it.
    template <class T>
    class Singleton
    {
    protected:
        Singleton()
        {
            GFL_ASSERT_STOP(*SingletonSlot<T>::Get() == 0);
            *SingletonSlot<T>::Get() = (T*)this;
        }
    };

    template <class T>
    class SingletonAccessor
    {
        static Singleton<T> m_singleton;

    public:
        static T* GetInstance();
    };
} // namespace base
} // namespace gfl2

#endif // MOMIJIS_SINGLETON_H
