// nw::snd::SoundArchive::Setup @ 0x002ada38 (36-byte retail span,
// 0x002ada38..0x002ada5c).
//
// Publishes the archive's file reader, caches the tag-0x2002 block offset (the
// block base GetFileStream adds to a file record's data offset) and initialises
// the archive lock. Every Read*Info lookup below dereferences the reader set
// here.
//
// Image symbol: _ZN2nw3snd12SoundArchive5SetupEPv
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFileReader.h>

void nw::snd::SoundArchive::Setup(void* pFileReader)
{
    m_pFileReader = pFileReader;
    m_fileBlockOffset = internal::GetTag2002RecordOffset(m_pFileReader);
    m_lock.Initialize();
}
