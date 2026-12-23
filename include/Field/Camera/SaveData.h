#ifndef MOMIJIS_FIELD_CAMERA_SAVE_DATA_H
#define MOMIJIS_FIELD_CAMERA_SAVE_DATA_H

#include <nn/types.h>

// Field::Camera::SaveData, 0x10 bytes: the four-word camera record GameData
// allocates at +0x104 and seeds with {0xffff, 0xfffe, 0xfffe, 0}. No RTTI or
// accessor names the words, so they keep offset names.
namespace Field
{
namespace Camera
{
class SaveData
{
public:
    u32 dwUnk00; // +0x00
    u32 dwUnk04; // +0x04
    u32 dwUnk08; // +0x08
    u32 dwUnk0c; // +0x0c
};

typedef char __size_check_SaveData[(sizeof(SaveData) == 0x10) ? 1 : -1];
} // namespace Camera
} // namespace Field

#endif // MOMIJIS_FIELD_CAMERA_SAVE_DATA_H
