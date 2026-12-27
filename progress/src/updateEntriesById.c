#define FIELD_PTR(t, k) (*(t **)((char *)owner + (k)))
#define FIELD_U32(k) (*(u32 *)((char *)owner + (k)))

typedef struct { char p[0x10]; s32 id; } IdEntry;
typedef struct { char p[0x20]; s32 key; s32 a[2]; u8 flags; } KeyEntry;
typedef struct { s32 k, v; } KeyVal;
typedef struct { char p[0x30]; s32 id; u8 flags; u8 q[3]; } FlagEntry;

typedef struct { char p[0x5c]; } Elem5c;
typedef struct { char p[0x34]; } Elem34a;
typedef struct { char p[0x34]; } Elem34b;
typedef struct { char p[0x64]; } Elem64;
typedef struct { char p[0x34]; } Elem34c;
typedef struct { char p[0x2c]; } Elem2c;
typedef struct { char p[0x34]; } Elem34d;
typedef struct { char p[0x30]; } Elem30;

extern void sendEventIfActive(IdEntry *, s32), stepEntry(IdEntry *, s32), markEntriesById(char *, s32), forwardStateToChildren(s32, s32, s32, s32);

/* Calls the "on" handler for entries whose id is idOn and the "off" handler for
 * entries whose id is idOff, walking each list counted at cntOff. */
#define DISPATCH_LIST(T, ptrOff, cntOff) \
    if (FIELD_PTR(T, ptrOff)) { i = 0; while (1) { if (i >= FIELD_U32(cntOff)) break; \
        if (((IdEntry *)&FIELD_PTR(T, ptrOff)[i])->id == idOn) sendEventIfActive((IdEntry *)&FIELD_PTR(T, ptrOff)[i], arg); \
        if (((IdEntry *)&FIELD_PTR(T, ptrOff)[i])->id == idOff) stepEntry((IdEntry *)&FIELD_PTR(T, ptrOff)[i], arg); \
        i++; } }

void updateEntriesById(char *owner, s32 idOn, s32 idOff, s32 arg) {
    u32 i;

    DISPATCH_LIST(Elem5c, 0x5c, 0x28)
    DISPATCH_LIST(Elem34a, 0x60, 0x2c)
    DISPATCH_LIST(Elem34b, 0x64, 0x30)
    DISPATCH_LIST(Elem64, 0x68, 0x34)
    DISPATCH_LIST(Elem34c, 0x70, 0x3c)
    if (FIELD_PTR(Elem30, 0x74)) {
        i = 0;
        while (1) {
            if (i >= FIELD_U32(0x40)) break;
            if (((IdEntry *)&FIELD_PTR(Elem30, 0x74)[i])->id == idOn) sendEventIfActive((IdEntry *)&FIELD_PTR(Elem30, 0x74)[i], arg);
            { KeyEntry *q = (KeyEntry *)(i * 0x30 + (u32)FIELD_PTR(Elem30, 0x74)); if (q->key == idOn) q->flags |= 1; }
            if (((IdEntry *)&FIELD_PTR(Elem30, 0x74)[i])->id == idOff) stepEntry((IdEntry *)&FIELD_PTR(Elem30, 0x74)[i], arg);
            { KeyEntry *q = (KeyEntry *)(i * 0x30 + (u32)FIELD_PTR(Elem30, 0x74)); if (q->key == idOff) q->flags &= ~1; }
            i++;
        }
    }
    DISPATCH_LIST(Elem2c, 0x78, 0x4c)
    DISPATCH_LIST(Elem34d, 0x84, 0x50)
    if (FIELD_PTR(KeyVal, 0x6c)) {
        for (i = 0; i < FIELD_U32(0x38); i++) {
            KeyVal *q = (KeyVal *)(i * 8 + (u32)FIELD_PTR(KeyVal, 0x6c));
            if (q->k == idOn) markEntriesById(owner, q->v);
        }
    }
    if (FIELD_PTR(FlagEntry, 0x8c)) {
        i = 0;
        while (1) {
            FlagEntry *q;
            if (i >= FIELD_U32(0x58)) break;
            q = (FlagEntry *)(i * 0x38 + (u32)FIELD_PTR(FlagEntry, 0x8c));
            if (q->id == idOn) q->flags |= 1;
            q = (FlagEntry *)(i * 0x38 + (u32)FIELD_PTR(FlagEntry, 0x8c));
            if (q->id == idOff) q->flags &= ~1;
            i++;
        }
    }
    forwardStateToChildren(*(s32 *)(owner + 0x14), idOn, idOff, arg);
}
