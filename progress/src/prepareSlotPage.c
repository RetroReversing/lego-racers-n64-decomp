#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

extern char D_800CD1C0[5] __attribute__((aligned(4)));
char *findNameTableEntry(void *, char *);
s32 currentSlotEntry(void *);

/* Looks up the fixed slot name in the screen's name table, copies the entry's position and size into the current slot page, marks the page active, and queues action 0x4A. */
void prepareSlotPage(u8 *screen) {
    char name[8] __attribute__((aligned(4)));
    u8 *page;
    char *entry;

    page = PP(PP(screen, 0x354), 0);
    __builtin_memcpy(name, D_800CD1C0, 5);
    entry = findNameTableEntry(PP(screen, 0x354) + 0x3DC0, name);
    I(page, 0x28) = 1;
    B(page, 0x31) = 0;
    F(C8, page, 0x4C) = F(C8, entry, 0xC);
    F(C8, page, 0x44) = F(C8, entry, 4);
    I(page, 0x3C) = 1;
    I(page, 0x40) = I(entry, 0x2C);
    I(page, 0x104) = 1;
    HU(page, 0x22) |= 2;
    I(PP(screen, 0x354), 0x2CA0) = 1;
    I(PP(screen, 0x354), 0x4614) &= ~2;
    I(PP(screen, 0x354), 0x2CA4) = currentSlotEntry(screen + 0x14D4);
    H(screen, 0x360) = 0x4A;
}
