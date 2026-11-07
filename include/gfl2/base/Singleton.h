//
// Created by dm on 26/09/2026.
//

#ifndef MOMIJIS_SINGLETON_H
#define MOMIJIS_SINGLETON_H
#include </home/dm/projects/rev_eng/pkmn_us/source_repo/libs/3ds_sdk/include/nn/types.h>

namespace gfl2
{
    namespace base
    {
        template<class T>
        class Singleton
        {
            T* m_instance;
        };

        template<class T>
        class SingletonAccessor
        {
            static Singleton<T> m_singleton;
            public:
            static T* GetInstance();
        };
    }
}


#endif // MOMIJIS_SINGLETON_H
