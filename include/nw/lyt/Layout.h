#ifndef MOMIJIS_NW_LYT_LAYOUT_H
#define MOMIJIS_NW_LYT_LAYOUT_H

#include <nn/types.h>
#include <nw/lyt/Drawer.h>

namespace nw
{
    namespace lyt
    {
        class AnimTransformBasic;
        class Layout;
        class Pane;
    }

    namespace os
    {
        class IAllocator;
    }
}

// nw::lyt::Layout (typeinfo 0x0062463c, vtable 0x00644bf8, extent 0x68c) -- a
// parsed layout (an .arc of panes): the root pane, the anim-transform list, the
// sub-layout list and the layout resource it was built from.
//
// The 0x3c-byte prefix is proven twice: the inlined constructor at 0x002a77ac
// (which builds the 0x3c-byte object vfunc_16 CreateSubLayout allocates at
// 0x002a7738, carrying this class's vptr) and ~Layout at 0x002a8598.
//
// Ghidra field corrections:
//  * +0x38 was a 1-byte `bPanesInitialized`. Retail uses a word: the
//    constructor stores 0 (0x002a77ac), 0x002a7e34 stores an allocation of
//    func_002c78e4() bytes, and ~Layout frees it (0x002a8598).
//  * `pGroupListNext` (0x56) and `pGroupListPrev` (0x5d) are dropped: both are
//    unaligned inside the untyped run and no accessor reads them. The group /
//    pane-name container is not inline -- it is a 0xc-byte heap object stored at
//    +0x14 (allocated for the GRP1 tag in 0x002a7e34, released by 0x002a8598).
class nw::lyt::Layout
{
public:
    virtual void* vfunc_0();                       // 0x00 0x004a1ab0 GetRuntimeTypeInfo
    virtual ~Layout();                             // 0x04 0x002a8598 / 0x08 0x002a8588
    virtual void vfunc_3(int a, int* pArg);        // 0x0c 0x002a7c30 DeletePane(Pane*)
    virtual void vfunc_4(int a, int* pArg);        // 0x10 0x002a75ac BindAnimTransform
    virtual void vfunc_5(u32 a, int* pArg);        // 0x14 0x002a7674 UnbindAnimTransform
    virtual void vfunc_6(int a, u32 b);            // 0x18 0x002a7684 UnbindPane
    virtual void vfunc_7(int a);                   // 0x1c 0x002a7bfc UnbindAllAnimTransforms
    virtual void* vfunc_8(int a, int b);           // 0x20 0x002a787c CreateAnimTransform
    virtual void vfunc_9(int a);                   // 0x24 0x002a7dd0 ApplyFrame
    virtual void vfunc_10(int a);                  // 0x28 0x002a76c0 SetFrame (frame in s0)
    virtual void vfunc_11(int a);                  // 0x2c 0x002a7cd8
    virtual void vfunc_12(int a, u32 b, u32 c);    // 0x30 0x002a7554 CalculateMtx
    virtual void vfunc_13(int a, int b);           // 0x34 0x002a75d4
    virtual void* vfunc_14(int* pArg, int a, int b, int c, u32* pOut); // 0x38 0x002a7e34 LoadResource
    virtual int* vfunc_15(u32 a, int b, u32 c, u32 d, u32 e);  // 0x3c 0x002a7374 CreatePane
    virtual int* vfunc_16(int a, u32 b, u32 c, u32 d);         // 0x40 0x002a7738 CreateSubLayout

    void InitializePanes();                                    // 0x0029fe20
    void InitializeResources(void* pResource);                 // 0x002a3768
    static void SetRenderFlags(u32 flags);                     // 0x00548668

    // The layout runtime's own allocator slots (globals 0x00690554/0x00690558).
    static void SetAllocator(nw::os::IAllocator* pAllocator);            // 0x002a759c
    static void Initialize(nw::os::IAllocator* pAllocator, void* pData); // 0x0029f458
    static void* Alloc(u32 size, u32 align);                             // 0x002a7858

    // nw::ut::internal::LinkListImpl count followed by the sentinel of the
    // transform list: 0x002a787c inserts into (+0x04, +0x08), 0x002a8598 erases
    // from +0x04, and every walk compares the node against the +0x08 sentinel.
    // The node lives at AnimTransformBasic + 0x04 (walks use node - 4).
    u32 dwAnimTransformCount;                      // 0x04
    void* pAnimTransformListNext;                  // 0x08
    void* pAnimTransformListPrev;                  // 0x0c

    Pane* pRootPane;                               // 0x10 0x002a7554 / 0x002a75ac
    void* pPaneNameTable;                          // 0x14 group container: 0x002a7e34 / 0x002a787c
    float fUnk18;                                  // 0x18 0.0f in the ctor, resource word in 0x002a7e34
    float fUnk1c;                                  // 0x1c
    void* pUnk20;                                  // 0x20 resource block, 0x002a7e34
    void* pResourceAccessor;                       // 0x24 0x002a7e34 / 0x002a7738

    // Same shape for the sub-layout list (0x002a7e34 inserts into
    // (+0x28, +0x2c); 0x002a7cd8, 0x002a7dd0 and 0x002a76c0 walk it).
    u32 dwSubLayoutCount;                          // 0x28 (Ghidra: nUnk28)
    void* pSubLayoutListNext;                      // 0x2c
    void* pSubLayoutListPrev;                      // 0x30
    void* pUnk34;                                  // 0x34 0x002a7e34
    void* pUnk38;                                  // 0x38 0x002a7e34 / 0x002a8598

    u8 m_unk3c[0x5d4];                             // 0x3c .. 0x610

    // Render state published by InitializeResources (0x002a3768).
    u32 dwUnk610;                                  // 0x610
    u32 dwUnk614;                                  // 0x614
    u32 dwUnk618;                                  // 0x618
    u8 bUnk61c;                                    // 0x61c = 1
    u8 bUnk61d;                                    // 0x61d = 1
    u8 bUnk61e;                                    // 0x61e = 7
    u8 bUnk61f;                                    // 0x61f = 7
    u8 m_unk620[0x8];                              // 0x620 .. 0x628
    u16 wUnk628;                                   // 0x628 = 1
    u8 bUnk62a;                                    // 0x62a = 1
    u8 bUnk62b;                                    // 0x62b = 1
    u8 m_unk62c[0x60];                             // 0x62c: 12 x {u32 0, u32 0x000f00NN} from 0x005f954c
};

typedef char __size_check_Layout[(sizeof(nw::lyt::Layout) == 0x68c) ? 1 : -1];

#endif // MOMIJIS_NW_LYT_LAYOUT_H
