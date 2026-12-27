typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad[0x30]; Vec3f pos; char pad2[0x48-0x3C]; u16 flags; } PosObject;

/* Stores pos into the object's position and sets flag bit 0x2. */
void setPosAndFlagBit2(PosObject *obj, Vec3f *pos) {
    obj->flags |= 2;
    obj->pos = *pos;
}
