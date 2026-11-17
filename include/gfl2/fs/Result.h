#ifndef MOMIJIS_GFL2_FS_RESULT_H
#define MOMIJIS_GFL2_FS_RESULT_H

#include <nn/types.h>

// gfl2::fs::Result (Ghidra /gfl2/fs/Result), 0x8 bytes: two status words, both
// zero on success (IsSuccess @ 0x004b3b60 tests both). A failure is a single
// bit OR-ed into one of the words by the code that detects it, and a nested
// result is merged the same way (CtrRomDevice_Initialize, FileBase_D1).
//
// The constructor is not declared here: retail's is _ZN4gfl22fs6ResultC1Ev
// (src/gfl2/fs/Result_Result.cpp) and the ported callers that need a zeroed
// Result call that symbol directly. A real constructor would both remove the
// symbol and make their `Result result;` initialise the object twice.
namespace gfl2
{
namespace fs
{
    class Result
    {
    public:
        // Failure bits. No gfl2 enum survives in the image, so each name comes
        // from the only site that sets the bit, not from a shared meaning.
        enum
        {
            RESULT_ALREADY_INITIALIZED   = 0x00000002, // CtrRomDevice_Create / Initialize
            RESULT_PATH_BUFFER_TOO_SMALL = 0x00000008, // DuplicateDirectoryPath
            RESULT_ALLOCATION_FAILED     = 0x00000040, // every heap allocation path
            RESULT_FILE_THREAD_SLOT_BUSY = 0x00002000, // AsyncFileManager::SetFileThread, m_resultContents
            RESULT_INDEX_OUT_OF_RANGE    = 0x00020000, // ArcFile::GetDataSize
            RESULT_ALREADY_CREATED       = 0x00080000, // AsyncFileManager::Create
            RESULT_FILE_NOT_OPEN         = 0x04000000, // FileBase_D1, pFile == NULL
        };

        bool IsSuccess() const;

        // OR one failure bit into the code word / the contents word.
        void AddError(u32 error) { m_resultCode |= error; }
        void AddErrorDetail(u32 bit) { m_resultContents |= bit; }

        // Accumulate another result: retail ORs the two words independently.
        void Merge(const Result& other)
        {
            m_resultCode |= other.m_resultCode;
            m_resultContents |= other.m_resultContents;
        }

    private:
        u32 m_resultCode;     // 0x0
        // 0x4 second status word: every ported site only ORs and zero-tests it,
        // so it stays a raw word instead of a pointee.
        u32 m_resultContents;
    };

    typedef char __size_check_Result[(sizeof(Result) == 0x8) ? 1 : -1];
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_RESULT_H
