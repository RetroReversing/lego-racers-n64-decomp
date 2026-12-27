typedef struct { s32 a, b, c, d; f32 x, y, z; } AttachOffset;

extern char displayNameBuffer[];
extern char D_800CD010[], D_800CD020[];
int copyFixedString(void *dst, void *src, int n);
void *memset(void *dst, int c, unsigned n);
s32 spawnEntryItem(void *owner, void *slot, s32 flags, u16 kind);
void initPartFromRecord(void *target, void *offset);
void attachPart(void *part, void *target);

static __inline__ void setDisplayName(char *name) {
    if (name) {
        copyFixedString(displayNameBuffer, name, 0x100);
        displayNameBuffer[0xff] = 0;
    } else {
        displayNameBuffer[0] = 0;
    }
}

/* Spawns the part at obj+0x31b0, then attaches it to obj+0x4be0 at a fixed offset, with the display name set before and after. */
void spawnAndAttachPart(char *obj) {
    AttachOffset offset;

    setDisplayName(D_800CD010);
    spawnEntryItem(obj, obj + 0x31b0, 0, 0xdc);
    setDisplayName(D_800CD020);
    memset(&offset, 0, 0x1c);
    offset.a = *(s32 *)(obj + 0xb4);
    offset.b = *(s32 *)(obj + 0xb8);
    offset.c = (s32)(obj + 0x31b0);
    offset.d = *(s32 *)(obj + 0x354) + 0x459c;
    offset.x = -5.35900021f;
    offset.y = -3.1500001f;
    offset.z = 0.0260000005f;
    initPartFromRecord(obj + 0x4be0, &offset);
    attachPart(obj + 0x31b0, obj + 0x4be0);
}
