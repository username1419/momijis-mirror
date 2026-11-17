#ifndef MOMIJIS_APP_TOOL_RESOURCELOADER_H
#define MOMIJIS_APP_TOOL_RESOURCELOADER_H

#include <nn/types.h>

namespace app
{
    namespace tool
    {
        // app::tool::ResourceLoader (typeinfo 0x00624e70, vtable 0x00646a70,
        // 2 slots): the abstract async-resource request interface.  Concrete
        // implementations derive from it (app::tool::ResourceProvider,
        // app::tool::TwoButtonsView::ResourceLoaderBase, ...).
        //
        //   +0x00 ~ResourceLoader()             (0x002f7570)
        //   +0x04 ~ResourceLoader()  deleting   (0x002f7548)
        //
        // Layout: +0x00 vptr, +0x04 unknown, +0x08 buffer freed by the
        // destructor with gfl2::heap::GflHeapFreeMemoryBlock.
        class ResourceLoader
        {
        public:
            u8 m_unk04[4];      // 0x04
            void* m_pBuffer;    // 0x08, freed by ~ResourceLoader

            virtual ~ResourceLoader();
        };
    }
}

#endif // MOMIJIS_APP_TOOL_RESOURCELOADER_H
