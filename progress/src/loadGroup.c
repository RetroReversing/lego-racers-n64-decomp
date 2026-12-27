typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(void *, ...); } VTableEntry;
typedef struct { char unk0[0x28]; VTableEntry *vtable; char unk2C[0x18]; char name[8]; } DataReader;
typedef struct { s32 unk[15]; } GroupItem;
typedef struct { s32 id; s32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; s32 unk18; } ItemParams;
typedef struct { s32 kind; s32 id; u32 itemCount; GroupItem *items; VTableEntry *vtable; } Group;

extern void expectToken(DataReader *, s32);
extern void *allocMemBlock(u32);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32);
extern DataReader *openGroupStream(Group *, s32, s32);
extern void initGroupItem(GroupItem *);
extern void readItemToken(Group *, DataReader *, ItemParams *);
extern void finishItem(GroupItem *, ItemParams *);
extern void registerItem(Group *, GroupItem *, s32);
extern void endGroupStream(Group *, DataReader *);
extern s32 D_801320B0;
extern char D_800CB470[];

#define NEXT_TOKEN(r) ((r)->vtable[20].fn((char *)(r) + (r)->vtable[20].thisOffset))

static __inline__ s32 *setArrayCount(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ GroupItem *newGroupItems(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(GroupItem) + 8);
    s32 i;
    GroupItem *e, *p;
    e = (GroupItem *)setArrayCount(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) {
        do {
            initGroupItem(p);
            i--;
            p++;
        } while (i != -1);
    }
    return e;
}

/* Loads one group: opens its token stream, allocates its items, then reads each item's tokens into an item and registers it. */
void loadGroup(Group *group, s32 kind, s32 id, s32 key, s32 subKey, s32 negateX) {
    DataReader *reader;
    u32 i;

    if (group->kind) {
        group->vtable[2].fn((char *)group + group->vtable[2].thisOffset);
    }
    group->kind = kind;
    group->id = id;
    reader = openGroupStream(group, key, subKey);
    if (reader) {
        pushMemRegion(D_801320B0);
        group->items = newGroupItems(group->itemCount);
        popMemRegion();
        if (group->items == 0) {
            fatalError(D_800CB470, 0, 0, 0);
        }
        i = 0;
        while (1) {
            ItemParams params;
            if (i >= group->itemCount) {
                break;
            }
            expectToken(reader, 0x27);
            expectToken(reader, 5);
            params.id = group->id;
            params.unk8 = 0.0f;
            params.unkC = 0.0f;
            params.unk10 = 0.0f;
            params.unk14 = 0.0f;
            params.unk4 = 0;
            params.unk18 = 0;
            while (1) {
                if (NEXT_TOKEN(reader) == 6) {
                    break;
                }
                readItemToken(group, reader, &params);
            }
            if (negateX) {
                params.unkC = -params.unkC;
            }
            finishItem(&group->items[i], &params);
            registerItem(group, &group->items[i], 0);
            i++;
        }
        endGroupStream(group, reader);
    }
}
