#include <nn/types.h>

// AppLib::Tool::PokeCapAccesser (typeinfo 0x00626f58, vtable 0x0064afa0): the
// poke-capture screenshot accesser. Destructor only; it frees the heap block at
// +0xc with the heap stored in its own vptr literal (0x0064afa8).
//   +0x00 ~PokeCapAccesser (complete)  0x003d5d70
//   +0x04 ~PokeCapAccesser (deleting)  0x003d5d38
namespace AppLib
{
    namespace Tool
    {
        class PokeCapAccesser
        {
        public:
            virtual ~PokeCapAccesser();   // +0x0 complete, +0x4 deleting

        private:
            u32 m_unk04;            // 0x4
            u32 m_unk08;            // 0x8
            void* m_pBuffer0c;      // 0xc
        };
    }
}
