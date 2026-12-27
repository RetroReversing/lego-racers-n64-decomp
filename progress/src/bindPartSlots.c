typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VtblTable;

#define S32_AT(p, o) (*(s32 *)((char *)(p) + (o)))
#define PTR_AT(p, o) (*(void **)((char *)(p) + (o)))
#define PART_CTX(s) (*(char **)((char *)(s) + 0x24))
#define VT_AT(o, off) (*(VtblTable **)((char *)(o) + (off)))
#define VCALLO0(o, off, k) (VT_AT(o, off)->e[k].f((char *)(o) + VT_AT(o, off)->e[k].d))
#define VCALLO1(o, off, k, a) (VT_AT(o, off)->e[k].f((char *)(o) + VT_AT(o, off)->e[k].d, (a)))

extern char D_800CC5E0[];
#define FATAL fatalError(D_800CC5E0, 0, 0, 0)

void fatalError(void *, s32, s32, s32);
void packPartKey(void *, void *);
void bindNamedPartSlot(void *, s32, void *);
void setViewParams(void *, s32, s32, s32, f32);
s32 lookupPartList(void *, void *, s32, s32);
s32 refreshIndexedPart(void *, void *);
s32 refreshIndexedPartAlt(void *, void *);

/* Packs the part key, looks up its part list and binds this object's part slots, then sets up its view. A failed lookup is fatal. */
void bindPartSlots(char *obj) {
    char key[8];

    S32_AT(PART_CTX(obj), 0x45AC) = 0xFFFF;
    packPartKey(PART_CTX(obj) + 0x2A5C, key);
    if (!(S32_AT(obj, 0x238) = lookupPartList(PART_CTX(obj) + 0x459C, key, 0, 0))) FATAL;
    bindNamedPartSlot(PART_CTX(obj) + 0x459C, S32_AT(obj, 0x238), key);
    S32_AT(obj, 0x19C) = VCALLO0(PTR_AT(obj, 8), 0, 7);
    VCALLO1(PTR_AT(obj, 0x19C), 8, 6, refreshIndexedPart(PART_CTX(obj) + 0x459C, key));
    if (!S32_AT(obj, 0x19C)) FATAL;
    S32_AT(obj, 0x1A0) = refreshIndexedPartAlt(PART_CTX(obj) + 0x459C, key);
    setViewParams((char *)obj + 0xA8, S32_AT(obj, 0x238), S32_AT(obj, 0x19C), S32_AT(obj, 0x1A0), 9.99999993e+36f);
}
