#ifndef MOMIJIS_GFL2_COLLISION_COLLISIONMODEL_H
#define MOMIJIS_GFL2_COLLISION_COLLISIONMODEL_H

#include <nn/types.h>

// gfl2::collision::CollisionModel (Ghidra struct /gfl2/collision/CollisionModel), 0x4 bytes, not polymorphic.
class CollisionTriangle;
class ICollisionModelCallbackable;
class ICollisionModelIntersectionCallbackable;
class ResourceNode;
class Vector4;

namespace gfl2
{
namespace collision
{
class CollisionModel
{
public:
    void Initialize(ResourceNode * param_1);     // 0x00374f7c
    void GetIntersection(Vector4 * param_1, Vector4 * param_2, ICollisionModelIntersectionCallbackable * param_3); // 0x00374fd0
    void GetIntersectionCnt(Vector4 * param_1, Vector4 * param_2); // 0x003754c8
    void GetHeight(Vector4 * param_1, CollisionTriangle * param_2, ICollisionModelCallbackable * param_3); // 0x00375a38

private:
    u8 m_unk0[0x4];                              // 0x0
};

typedef char __size_check_CollisionModel[(sizeof(CollisionModel) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_COLLISION_COLLISIONMODEL_H
