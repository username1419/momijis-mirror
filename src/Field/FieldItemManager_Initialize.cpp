// Field::FieldItemManager::Initialize @ 0x0039b024 (60-byte retail span,
// 0x0039b024..0x0039b060).
// Seeds the item drop manager's per-slot counts and capacity words; the retail
// order sets the six slot pairs then the shared block header and trailer.
//
// Image symbol: _ZN5Field16FieldItemManager10InitializeEv
//
// Lane: semantic. The constant-4 value lands in r3 instead of retail's reused r2
// and the stmia is hoisted ahead of the +0x164 store; the compiled section is 60
// bytes against the 60-byte span.
#include <Field/FieldItemManager.h>

namespace Field
{
void FieldItemManager::Initialize()
{
    dwUnk110 = 0;
    dwUnk10c = 1;
    dwUnk12c = 0;
    dwUnk128 = 1;
    dwUnk148 = 0;
    dwUnk144 = 1;
    dwUnk160 = 1;
    dwUnk164 = 0;
    dwUnk04 = 0;
    dwUnk08 = 4;
    dwUnk17c = 4;
}
} // namespace Field
