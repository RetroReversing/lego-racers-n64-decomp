typedef struct { s16 d; s16 i; void *(*f)(); } VtSlot;
typedef struct { f32 x, y, z; } Vec3;
void readObjectMatrix(void *, void *);
void writeObjectMatrix(void *, void *);
void readObjectPosition(void *, Vec3 *);
void setObjectPosition(void *, Vec3 *);
typedef struct { u8 p[0xC]; u8 parent[0xE84]; u8 child[0xF8]; s32 childVisible; } S;
typedef struct { u8 p[0x12C]; VtSlot *vt; } R;

/* Keeps a child object attached to its parent: copies the parent's position, offsets it by offsetZ
 * along z, then gives the child the parent's matrix. Draws the child through the owner if visible. */
void updateAttachedChild(S *s, R *r, f32 offsetZ) {
    f32 matrix[10];
    Vec3 pos;
    readObjectPosition(s->parent, &pos);
    pos.z += offsetZ;
    setObjectPosition(s->child, &pos);
    readObjectMatrix(s->parent, matrix);
    writeObjectMatrix(s->child, matrix);
    if (s->childVisible) r->vt[35].f((u8 *)r + r->vt[35].d, s->child);
}
