// gfl2::ro::RoManager::InitializeStaticModules @ 0x0034cd5c (0x16c-byte retail
// span, 0x0034cd5c..0x0034cec8).
// One-time (m_initialized guard) bring-up of the module system:
//   1. load the static module's symbol table (CRS) and its verification data
//      (CRR) from the two paths through the async file manager;
//   2. hand the CRS to ldr:ro (ROInitializeWrapper) and the CRR to
//      ROLoadCRR_Wrapper, which returns the CRR base ldr:ro publishes;
//   3. allocate the three `count`-entry module tables.
// Every failure path just reports through GFLassertStop and falls through, as
// retail does (the call is not a return).
//
// Image symbol:
// _ZN4gfl22ro9RoManager23InitializeStaticModulesEPNS_4heap11CtrHeapBaseEPNS_2fs16AsyncFileManagerEPKcS9_i
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/ro/RoManager.h>

#include <ro/ro.h>

// Reads a whole file into a heap block and returns it. Its size argument is
// declared `float` on the definition (it is __softfp): the callers pass the
// address of their size word there, which is what the file thread writes the
// real size through (see src/gfl2/fs/importFileBuffer.cpp).
extern "C" void* importFileBuffer(void* pRoManager, gfl2::heap::CtrHeapBase* pHeapBase,
                                  gfl2::fs::AsyncFileManager* pFileManager, const char* pPath, u32* pSizeOut);
// 0x00173094, assembler port in src/gfl2/ro/ROLoadCRR_Wrapper.cpp (the 68-byte
// body plus its 2-word pool).
extern "C" void* ROLoadCRR_Wrapper(void* pCrrBuffer, u32 crrSizeBytes);

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeapBase, s32 size); // 0x001089d0
} // namespace heap
} // namespace gfl2

namespace gfl2
{
namespace ro
{
    void RoManager::InitializeStaticModules(heap::CtrHeapBase* pHeapBase, fs::AsyncFileManager* pFileManager,
                                            const char* pStaticCrsPath, const char* pStaticCrrPath, s32 count)
    {
        if (m_initialized)
        {
            return;
        }

        // The file thread writes each buffer's real size through these words.
        u32 crsSizeBytes = 0;
        u32 crrSizeBytes = 0;

        m_crsFileBuffer = importFileBuffer(this, pHeapBase, pFileManager, pStaticCrsPath, &crsSizeBytes);
        if (m_crsFileBuffer == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }

        m_crrFileBuffer = importFileBuffer(this, pHeapBase, pFileManager, pStaticCrrPath, &crrSizeBytes);
        if (m_crrFileBuffer == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }

        ROInitializeWrapper(m_crsFileBuffer, crsSizeBytes);
        m_crrAddress = ROLoadCRR_Wrapper(m_crrFileBuffer, crrSizeBytes);
        if (m_crrAddress == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }

        m_moduleCapacity = count;
        m_moduleCount = 0;

        // One u32 entry per module slot: count * 4 bytes in each of the three tables.
        m_pModuleHandles = (u32*)heap::GflHeapAllocMemoryBlock(pHeapBase, count << 2);
        m_pModuleFiles = (void**)heap::GflHeapAllocMemoryBlock(pHeapBase, count << 2);
        m_pModuleData = (void**)heap::GflHeapAllocMemoryBlock(pHeapBase, count << 2);

        if (m_pModuleHandles == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }
        if (m_pModuleFiles == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }
        if (m_pModuleData == NULL)
        {
            debug::GFLassertStop(NULL, 0, NULL);
        }

        m_initialized = true;
    }
} // namespace ro
} // namespace gfl2
