// nngx::CmdlistWriteMemory @ 0x0054890c (20-byte retail span,
// 0x0054890c..0x00548920).
// Command-list opcode 0 handler: forwards to the GX memory-write submitter with
// requireVram set, because the command-list path only accepts addresses inside
// the VRAM window.
//
// Image symbol: _ZN4nngx18CmdlistWriteMemoryEjjjj
#include <nn/types.h>

// GX command 0, memory write (src/nngx/func_00279818.cpp).
extern "C" void func_00279818(u32 addr, u32 value, u32 size, u32 flags, u32 requireVram);

namespace nngx
{
void CmdlistWriteMemory(u32 dst, u32 value, u32 size, u32 flags)
{
    func_00279818(dst, value, size, flags, 1);
}
} // namespace nngx
