#ifndef MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOREQUESTCLIENT_H
#define MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOREQUESTCLIENT_H

#include <nn/types.h>

// NetApp::BattleVideo::BattleVideoRequestClient (vtable 0x0064b064). Only the
// virtual destructor is declared: the class adds a pointer pair at +0x08/+0x0c
// and a heap block at +0x14 to whatever base it shares with the other battle
// video sequences. The destructor destroys the 4 x 36-byte elements at +0x9c of
// that block and then frees it.
//   +0x00 ~BattleVideoRequestClient (complete)  0x003dabc4
//   +0x04 ~BattleVideoRequestClient (deleting)  0x003dab44
namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoRequestClient
        {
        public:
            virtual ~BattleVideoRequestClient();

            void* pObj08;       // 0x08
            void* pObj0c;       // 0x0c
            void* pArray14;     // 0x14  heap block, owns 4 x 36-byte elements at +0x9c
        };
    }
}

#endif // MOMIJIS_NETAPP_BATTLEVIDEO_BATTLEVIDEOREQUESTCLIENT_H
