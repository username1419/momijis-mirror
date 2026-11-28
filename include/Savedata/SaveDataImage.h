#ifndef MOMIJIS_SAVEDATA_SAVEDATAIMAGE_H
#define MOMIJIS_SAVEDATA_SAVEDATAIMAGE_H

#include <nn/types.h>

// Non-retail views over the two representations of a save image.
//
// code.bin contains no save-data cipher: the only crypto the game links is
// gfl2::crypto::ctr's SHA-256 calculator (SaveData_vfunc_7) and the nn::crypto
// classes the network stack uses. The fs CTR backup service owns the transform,
// so the container in memory is always plaintext while the medium holds
// ciphertext. These views record which of the two a buffer is, at compile time,
// and keep the controller's two uses of a save image apart:
//
//   DecryptedSaveData  the Savedata::SaveData container, its entries, and the
//                      flat block CTRSaveLoadControl::vfunc_18 copies out of
//                      them.
//   EncryptedSaveData  one backup file's worth of medium bytes. The controller
//                      only measures these: CommitBackup writes them and
//                      VerifyBackup compares their length, never a byte.
//
// Neither class owns storage or converts between the representations; moving a
// buffer across the fs boundary is the service's job, and a caller that does it
// by hand has to name the type it produces.
//
// Mirrored in the Ghidra program as /Savedata/EncryptedSaveData and
// /Savedata/DecryptedSaveData, both two words: a data pointer and a byte count.
namespace Savedata
{
namespace detail
{
    // Representation tags. They carry no data and select a SaveDataImage
    // specialization.
    struct Ciphertext
    {
    };

    struct Plaintext
    {
    };

    template <typename TRepresentation>
    class SaveDataImage;

    // The on-media representation. A caller can locate and measure the image but
    // cannot read it as container data, which is exactly what the game does with
    // a backup file.
    template <>
    class SaveDataImage<Ciphertext>
    {
    public:
        SaveDataImage() : m_pData(NULL), m_size(0) {}

        // The pointer is a byte view of an opaque medium buffer, so it is
        // converted once here rather than at every call site.
        SaveDataImage(const void* pData, u32 size) : m_pData((const u8*)pData), m_size(size) {}

        const u8* GetData() const { return m_pData; }

        u32 GetSize() const { return m_size; }

        bool IsEmpty() const { return m_size == 0; }

        // A sub-range of this image; the caller guarantees offset + size stays
        // inside the view.
        SaveDataImage Slice(u32 offset, u32 size) const { return SaveDataImage(m_pData + offset, size); }

    private:
        const u8* m_pData; // 0x0 medium bytes
        u32 m_size;        // 0x4 byte count
    };

    // The in-memory representation: the plaintext container and the flat blocks
    // copied out of its entries. The bytes are writable because the game edits
    // the container in place.
    template <>
    class SaveDataImage<Plaintext>
    {
    public:
        SaveDataImage() : m_pData(NULL), m_size(0) {}

        // Plaintext container storage is reached through both typed and raw
        // pointers (the directory entries store void*), so both convert here.
        SaveDataImage(void* pData, u32 size) : m_pData((u8*)pData), m_size(size) {}

        u8* GetData() { return m_pData; }

        const u8* GetData() const { return m_pData; }

        u32 GetSize() const { return m_size; }

        bool IsEmpty() const { return m_size == 0; }

        // A sub-range of this image; the caller guarantees offset + size stays
        // inside the view.
        SaveDataImage Slice(u32 offset, u32 size) const { return SaveDataImage(m_pData + offset, size); }

    private:
        u8* m_pData; // 0x0 plaintext bytes
        u32 m_size;  // 0x4 byte count
    };

    typedef SaveDataImage<Ciphertext> EncryptedSaveData;
    typedef SaveDataImage<Plaintext> DecryptedSaveData;

    typedef char __size_check_EncryptedSaveData[(sizeof(EncryptedSaveData) == 0x8) ? 1 : -1];
    typedef char __size_check_DecryptedSaveData[(sizeof(DecryptedSaveData) == 0x8) ? 1 : -1];
} // namespace detail
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SAVEDATAIMAGE_H
