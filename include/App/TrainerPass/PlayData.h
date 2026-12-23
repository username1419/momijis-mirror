#ifndef MOMIJIS_APP_TRAINERPASS_PLAYDATA_H
#define MOMIJIS_APP_TRAINERPASS_PLAYDATA_H

#include <nn/types.h>

namespace App
{
    namespace TrainerPass
    {
        // Typeinfo 0x006249c4, vtable 0x00645714. The vtable holds only the
        // destructor pair, so the class has no virtuals besides ~PlayData.
        class PlayData
        {
            u32 m_unk04; // +0x04 cleared by the constructor

        public:
            PlayData();          // 0x002c935c
            virtual ~PlayData();
        };
    }
}

#endif // MOMIJIS_APP_TRAINERPASS_PLAYDATA_H
