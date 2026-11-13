// InitShaderCommandList @ 0x0016ebfc (48-byte retail span,
// 0x0016ebfc..0x0016ec2c).
// Clears a shader command-list record for reuse: no command word (+0x00), an
// invalid (-1) flag word (+0x04), an empty node count (+0x0c), the three list
// heads at +0x94/+0x9c/+0xa8 and the tail word at +0xbc, with the queue-type
// byte at +0xa0 set to 3.
//
// Image symbol: InitShaderCommandList
//
// The image symbol is the plain C name, so the definition keeps extern "C"
// linkage even though it takes an nngx::ShaderCommandList; the record layout is
// include/nngx/initgm42.h's 0xc0-byte view.
#include <nngx/initgm42.h>

extern "C" void InitShaderCommandList(nngx::ShaderCommandList* pList)
{
    pList->dwUnk0x00 = 0;
    pList->dwFlags = 0xffffffff;
    pList->bUnk0x0c = 0; // the node count of the initgm44.h view of the record
    pList->dwUnk0x94 = 0;
    pList->dwUnk0x9c = 0;
    pList->bUnk0xa0 = 3;
    pList->dwUnk0xa4 = 0;
    pList->dwUnk0xa8 = 0;
    pList->dwUnk0xbc = 0;
}
