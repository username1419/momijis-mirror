// gfl2::renderingengine::scenegraph::resource::ResourceManager::Create
// @ 0x00335c2c (1016-byte retail span, 0x00335c2c..0x00336023; retail's 21-word
// literal pool sits outside it, at 0x00336060).
//
// Builds the 0x400-byte resource manager in place: picks the allocator out of
// the three cached pointers (0x0066ed44 / 0x0066ed3c / 0x0066ed38, the first one
// consumed), then sets up the 32-entry resource node pool (+0x80: 32 0x10-byte
// free-list nodes at +0x180 linked to the handle table at +0x100, the index
// table at +0x380) and registers the fourteen resource node factories it owns.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager6CreateEv
//
// Lane: semantic. armcc emits a 20-word literal pool at the end of the section
// (retail keeps its pool after the next function) and holds the pool header in
// registers: the node loop is 15 instructions here where retail reloads the
// container's fields every iteration and needs 25. The section is 992 of the
// 1016 retail bytes.
//
// The class's vptr is a fixed retail word, so it is stored through `this`: a C++
// definition of a polymorphic class would publish a relocatable _ZTV word that
// has no scatter region.
#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>
#include <gfl2/renderingengine/scenegraph/resource/ResourceManager.h>
#include <static_variables.h>

extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* pDst, void* pCtor, u32 size, u32 count);

// gfl2::gfx::GLMemory::Allocate @ 0x00357a08 and AddObject @ 0x005a33cc
// (ported by batch_52), and the resource node constructor @ 0x00338288.
extern "C" void* _ZN4gfl23gfx8GLMemory8AllocateEj(u32 size);
extern "C" void _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(void* pPool, void** ppObject);
extern "C" void _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryC1Ev(void* pThis);

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            namespace
            {
                enum
                {
                    RESOURCE_MANAGER_VTABLE = 0x00647984, // the object's own vptr
                    POOL_VTABLE = 0x006493c4,             // published at +0x80, read by AddObject
                    NODE_CTOR = 0x005a3a70,               // the 0x10-byte pool node constructor
                    NODE_COUNT = 0x20,
                };

                // Allocates one resource node factory of `size` bytes and publishes its vtable
                // over the IResourceNodeFactory one the constructor stored.
                void* CreateResource(u32 size, u32 vtable)
                {
                    void* pObject = _ZN4gfl23gfx8GLMemory8AllocateEj(size);
                    if (pObject != 0)
                    {
                        _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryC1Ev(pObject);
                        *(u32*)pObject = vtable;
                    }
                    return pObject;
                }
            } // namespace

            ResourceManager* ResourceManager::Create()
            {
                *(const void**)this = (const void*)RESOURCE_MANAGER_VTABLE;

                // The cached allocators: the "new parameter" override is consumed
                // (zeroed below), then the instance allocator; the user-allocator
                // read sits on retail's compiled-out GFL_ASSERT path (the four
                // zeroed argument registers before it) and the guard above makes
                // it unreachable.
                pAllocator = 0;
                if (gfl2::gfx::g_pNewParameterAllocator != 0 || gfl2::gfx::g_pInstanceAllocator != 0)
                {
                    pAllocator = gfl2::gfx::g_pNewParameterAllocator;
                    if (pAllocator == 0)
                    {
                        pAllocator = gfl2::gfx::g_pInstanceAllocator != 0 ? gfl2::gfx::g_pInstanceAllocator
                                                                          : gfl2::gfx::g_pUserAllocator;
                    }
                }
                gfl2::gfx::g_pNewParameterAllocator = 0;

                // ---- the embedded 32-entry node pool ----
                m_poolVtbl = (void*)POOL_VTABLE;

                __aeabi_vec_ctor_nocookie_nodtor(m_nodes, (void*)NODE_CTOR, sizeof(Node), NODE_COUNT);

                pValueSlots = m_valueSlots;
                pNodes = m_nodes;
                pSlotIndex = m_slotIndex;
                dwCapacity = NODE_COUNT;

                for (u32 i = 0; i < NODE_COUNT; i++)
                {
                    Node* pNode = &m_nodes[i];
                    pNode->pValueSlots = &m_valueSlots[i];
                    // Retail subtracts one node unconditionally: for i == 0 that lands on
                    // the last slot of m_valueSlots, just below the node array.
                    pNode->pPrev = pNode - 1;
                    pNode->pNext = i + 1 < NODE_COUNT ? &m_nodes[i + 1] : 0;
                    m_slotIndex[i] = 0;
                }

                pFreeNode = m_nodes;
                m_unk98 = 0;
                dwEntryCount = 0;

                // ---- the fourteen resource node factories ----
                void* pObject;

                pObject = CreateResource(0x0c, 0x00647dec); // ShaderResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x10, 0x00647e6c); // TextureResourceNodeFactory
                if (pObject != 0)
                {
                    ((u8*)pObject)[0x0c] = 0; // the factory's own +0x0c flag byte
                }
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647ce8); // MeshResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647ed8); // MaterialResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x10, 0x00647d34); // GfMdlResourceNodeFactory
                if (pObject != 0)
                {
                    ((u8*)pObject)[0x0c] = 1; // the factory's own +0x0c flag byte
                }
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647ef8); // AnimationResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647f9c); // BlendShapeAnimationResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647e4c); // LocatorResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647f5c); // MotionConfigResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647e0c); // DrawEnvResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647e90); // LightSetResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647d98); // CameraResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647f7c); // CollisionMeshResourceNodeFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                pObject = CreateResource(0x0c, 0x00647e2c); // GfBinaryMdlDataPackFactory
                _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_(&m_poolVtbl, &pObject);

                return this;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
