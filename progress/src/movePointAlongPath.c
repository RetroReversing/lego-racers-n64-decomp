typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 links[4]; Vec3 pos; s32 b; u8 nextIndex; } PathNode;
typedef struct { PathNode *nodes; s32 count; } Path;
extern f32 sqrtf(f32);
/* Moves a point along a path of nodes by up to the given distance, stepping node to node; stops when the distance is used up. */
void movePointAlongPath(Path *path, Vec3 *pos, f32 remaining, PathNode *node) { if (path->count == 0) return; if (node == 0) node = path->nodes; while (1) { if (!(remaining > 0.0f)) break; { Vec3 step, nodePos; f32 segLen; nodePos = node->pos; { f32 x = pos->x - nodePos.x, y, z; x *= x; y = pos->y - nodePos.y; y *= y; z = pos->z - nodePos.z; z *= z; segLen = sqrtf(x + y + z); } if (segLen < remaining) { *pos = nodePos; remaining -= segLen; } else { step.x = nodePos.x - pos->x; step.y = nodePos.y - pos->y; step.z = nodePos.z - pos->z; step.x /= segLen; step.y /= segLen; step.z /= segLen; pos->x += step.x * remaining; pos->y += step.y * remaining; pos->z += step.z * remaining; remaining = 0.0f; } node = &path->nodes[node->nextIndex]; } } }
