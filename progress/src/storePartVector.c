#define OBJ_FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define OBJ_WORD(p, o) OBJ_FIELD(s32, p, o)
typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VTable;
#define CALL_HOOK0(o, vt, k) (OBJ_FIELD(VTable *, o, vt)->e[k].fn((char *)(o) + OBJ_FIELD(VTable *, o, vt)->e[k].delta))

/* Calls the part's vtable hook 3, copies the three vector words into the part and sets its flag word to 1. */
s32 storePartVector(void *part, s32 *vec) {
    CALL_HOOK0(part, 0x18, 3);
    OBJ_WORD(part, 8) = vec[0];
    OBJ_WORD(part, 0xc) = vec[1];
    OBJ_WORD(part, 0x10) = vec[2];
    return OBJ_WORD(part, 0x14) = 1;
}
