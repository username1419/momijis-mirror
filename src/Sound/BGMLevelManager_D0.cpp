// Sound::BGMLevelManager::~BGMLevelManager @ 0x003bc094 (40-byte retail span,
// 0x003bc094..0x003bc0bc).
// The deleting destructor: restores the vptr at +0x00, releases the level array
// held at +0x0c and frees the object. Runs when the BGM level manager is torn
// down.
//
// Image symbol: _ZN5Sound15BGMLevelManagerD0Ev
//
// Lane: asm, destructor pair with a fixed vptr literal. Retail stores the pool
// word 0x0064abb0 and calls `_ZdaPv` before tail-branching to `_ZdlPv`; a C++
// destructor definition emits D0 and D1 from one body and references `_ZTV`
// instead of the fixed word.
//
// C++ equivalent:
//   BGMLevelManager::~BGMLevelManager()
//   {
//       m_vptr = &vtbl;      // 0x0064abb0
//       delete[] m_pLevels0c;
//       operator delete(this);
//   }
#include <Sound/BGMLevelManager.h>

extern "C"
{
__asm void _ZN5Sound15BGMLevelManagerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #28]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #12]
    bl _ZdaPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064abb0
}
}
