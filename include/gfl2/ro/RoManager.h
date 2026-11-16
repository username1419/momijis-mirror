#ifndef MOMIJIS_GFL2_RO_ROMANAGER_H
#define MOMIJIS_GFL2_RO_ROMANAGER_H

#include <nn/types.h>
#include <gfl2/base/Singleton.h>

// gfl2::ro::RoManager (RTTI index 1411, typeinfo 0x00625ddc), 0x2c bytes.
// Base chain: gfl2::base::Singleton<gfl2::ro::RoManager>
// vtables: 0x00648840
class Module;

namespace gfl2
{
namespace fs
{
    class AsyncFileManager;
}
namespace heap
{
    struct CtrHeapBase;
}
namespace ro
{
    class RoManager;
}
namespace base
{
    // 0x006a39c4, the Singleton<RoManager> instance pointer (raw data tail; named
    // with its image symbol because static_variables.h owns the var_006a39c4
    // spelling with a different type).
    extern "C" gfl2::ro::RoManager* _ZN4gfl24base9SingletonIN4gfl22ro9RoManagerEE10s_pInstanceE;

    template <>
    struct SingletonSlot<ro::RoManager>
    {
        static ro::RoManager** Get() { return &_ZN4gfl24base9SingletonIN4gfl22ro9RoManagerEE10s_pInstanceE; }
    };
} // namespace base
namespace ro
{
    class RoManager : public base::Singleton<RoManager>
    {
    public:
        RoManager(heap::CtrHeapBase* pHeap); // 0x0034d600
        virtual ~RoManager();                // +0x00 0x0034d6b4 _ZN4gfl22ro9RoManagerD1Ev
        bool LoadModule(fs::AsyncFileManager* fileManager, const char* filePath, heap::CtrHeapBase* providedHeapBase,
                        u8);                                                         // 0x0034cec8
        void StartModule(u8);                                                        // 0x0034d010
        void DisposeModule(Module* param_1);                                         // 0x0034d104
        void LoadModuleSetBuffer(void* param_1, u8, heap::CtrHeapBase* param_3, u8); // 0x0034d424
        void InitializeStaticModules(heap::CtrHeapBase* heapBase, fs::AsyncFileManager* fileManager,
                                     const char* staticCRSPath, const char* staticCRRPath, s32 count); // 0x0034cd5c

    private:
        // vptr at +0x0
        void* m_crsFileBuffer;     // 0x4  static CRS (module symbol table)
        void* m_crrFileBuffer;     // 0x8  static CRR (verification data)
        void* m_crrAddress;        // 0xc  CRR base published to ldr:ro
        u32* m_pModuleHandles;     // 0x10 LoadCro handle, one per slot
        void** m_pModuleData;      // 0x14 LoadCro destination buffer, per slot
        void** m_pModuleFiles;     // 0x18 source CRO file buffer, per slot
        heap::CtrHeapBase* m_heap; // 0x1c
        s32 m_moduleCapacity;      // 0x20
        u32 m_moduleCount;         // 0x24
        bool m_initialized;        // 0x28
    };

    typedef char __size_check_RoManager[(sizeof(RoManager) == 0x2c) ? 1 : -1];

    // 0x00173ab8: gate CRR-based resolution of unresolved imported symbols.
    void SetCRRAvailable(s32 available);
} // namespace ro
} // namespace gfl2

#endif // MOMIJIS_GFL2_RO_ROMANAGER_H
