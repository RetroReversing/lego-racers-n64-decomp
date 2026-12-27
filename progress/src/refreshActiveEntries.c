#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define I(p, o) FIELD(s32, p, o)
#define OBJ(st) FIELD(char *, st, 0x354)

typedef struct { char x[0x5c]; } Entry;
typedef struct {
    char pad0[0x354];
    char *obj;
    char pad1[6548 - 0x358];
    Entry entries[12];
    char pad2[3256];
    u8 enabledMask;
    s32 entryActive[12];
} RefreshState;

u8 getClassMask(void *);
s32 getActiveEntryId(void *, s32), findActiveEntryIndex(void *, s32);
void selectListEntry(void *, s32), registerMenuItem(void *, void *);

static __inline__ s32 pendingEntryCount(void *p) { return I(p, 0xd4); }

/* Rebuilds the active-entry flags from the enabled mask, then redraws each active entry. */
void refreshActiveEntries(RefreshState *state) {
    u32 i;
    s32 j, k = 1;

    state->enabledMask = getClassMask(OBJ(state) + 0x2624);
    for (j = 3; j >= 0; j--) {
        state->entryActive[j] = 1;
    }
    for (i = 4; i < 12; i++, k <<= 1) {
        if (k & state->enabledMask) {
            state->entryActive[i] = 1;
        }
    }
    j = 0;
    while (1) {
        char *list = OBJ(state) + 0x2cf8;
        if (j >= pendingEntryCount(list)) {
            break;
        }
        k = getActiveEntryId(list, j);
        state->entryActive[findActiveEntryIndex(OBJ(state) + 0x2cac, k)] = 1;
        j++;
    }
    for (i = 0; i < 12; i++) {
        if (state->entryActive[i]) {
            registerMenuItem((char *)state + 0x3c4, &state->entries[i]);
        }
    }
    selectListEntry((char *)state + 0x3c4, 0);
}
