extern u8 D_800CB960[];
typedef struct { s32 a, b, c, d, e; s16 f, g; } Sub18;

/* Sets the entry's vtable to D_800CB960, zeroes the block at +0x18 and the scalar fields around it, and returns the entry. */
u8 *initDefaultEntry(u8 *entry) {
    Sub18 *s;
    *(void **)entry = D_800CB960;
    s = (Sub18 *)(entry + 0x18);
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = 0;
    *(s32 *)(entry + 4) = 0;
    *(s32 *)(entry + 8) = 0;
    *(s32 *)(entry + 0xC) = 0;
    *(s32 *)(entry + 0x10) = 0;
    *(s32 *)(entry + 0x14) = 0;
    *(s32 *)(entry + 0x30) = 0;
    *(s32 *)(entry + 0x38) = 0;
    return entry;
}
