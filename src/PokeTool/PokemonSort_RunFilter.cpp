// PokeTool::PokemonSort::RunFilter @ 0x004403d8 (retail span
// 0x004403d8..0x00440424, 76 bytes).
// Primary vtable slot +0x10: asks the Zukan data at +0x8 which sort mode it
// wants and re-enters the collect slot (+0x0c) with that mode, or the plain
// collect slot (+0x08) when the Zukan query answers zero.
//
// Image symbol: _ZN8PokeTool11PokemonSort7RunFilterEv
//
// Slot +0x0c is declared `vfunc_3(void)` in the header, but retail passes the
// mode in r1, so the call goes through the vtable with the argument that retail
// sets; a member call would leave r1 undefined.
//
// C++ equivalent:
//   void PokemonSort::RunFilter()
//   {
//       if (func_004c5d18(m_pZukanData08) != 0)
//           vfunc_3(func_004c6238(m_pZukanData08));   // +0x0c, mode in r1
//       else
//           FilterAllById();                                // +0x08
//   }

#include <nn/types.h>

#include <PokeTool/PokemonSort.h>

extern "C" u32 func_004c5d18(void* pZukanData);
extern "C" u32 func_004c6238(void* pZukanData);

typedef void (*Vfunc3Fn)(void* pThis, u32 mode);

void PokeTool::PokemonSort::RunFilter()
{
    if (func_004c5d18(*(void**)((u8*)this + 8)) != 0)
    {
        u32 mode = func_004c6238(*(void**)((u8*)this + 8));
        void** pVtbl = *(void***)this;
        ((Vfunc3Fn)pVtbl[3])(this, mode);
    }
    else
    {
        FilterAllById();
    }
}
