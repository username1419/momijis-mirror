// Savedata::ValidationSave::CopyPayload @ 0x00451030 (48-byte retail span,
// 0x00451030..0x00451060).
//
// Save interface slot +0x14: asks the object for its payload size through the
// +0x0c vtable slot and copies that many bytes from the caller's buffer into the
// payload at +0x4.
//
// Image symbol: _ZN8Savedata14ValidationSave11CopyPayloadEPKv
//
// The pin now carries the source pointer retail reads in r1.
#include <string.h>

#include <Savedata/ValidationSave.h>

void Savedata::ValidationSave::CopyPayload(const void* pSrc)
{
    memcpy(m_payload04, pSrc, GetPayloadSize());
}
