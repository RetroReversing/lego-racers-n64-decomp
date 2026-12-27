typedef struct { s32 x, y, z; } V3;
typedef struct { u8 pad[0x10]; V3 v; f32 w; u8 pad2[8]; } E;
/* Copies the position vector and w value of element index from the element array at obj+0x2C into outPos and outW. */ void getObjectElementPos(u8 *obj, s32 index, V3 *outPos, f32 *outW) {
    E *elem = (E *)(index * sizeof(E) + *(u32 *)(obj + 0x2C));
    *outPos = elem->v;
    *outW = elem->w;
}
