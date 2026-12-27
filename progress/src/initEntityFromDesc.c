#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define I(p, o) FIELD(s32, p, o)
#define VT_AT(obj, off) FIELD(VTable *, obj, off)

#define ENT_VTABLE 0x54
#define ENT_OWNER 0x1a8
#define ENT_MAX_EXTENT 0x2dc
#define ENT_SPAWN_RECORD 0x1c0
#define DESC_HAS_EXTENT 0xdc
#define DESC_EXTENT 0xd8
#define DESC_SPAWN_BLOCK 0x84
#define DESC_INIT_DATA 0x10
#define OWNER_DEFAULT_EXTENT 0xfc

typedef struct { s16 offset; s16 index; s32 (*fn)(void *, ...); } VTableSlot;
typedef struct { VTableSlot slots[90]; } VTable;
typedef struct { s32 v[18]; } SpawnBlock;

s32 applyItemRecord(void *, void *, void *), initEntitySubObject(void *, void *), spawnCenteredLabel(void *, void *, void *);

/* Initialises an entity from a spawn descriptor and its owner, then runs the spawn steps. Returns 1 on success. */
s32 initEntityFromDesc(char *self, char *desc, void *owner) {
    s32 delay;

    VT_AT(self, ENT_VTABLE)->slots[3].fn((char *)self + VT_AT(self, ENT_VTABLE)->slots[3].offset);
    FIELD(void *, self, ENT_OWNER) = owner;
    if (I(desc, DESC_HAS_EXTENT)) {
        I(self, ENT_MAX_EXTENT) = I(desc, DESC_EXTENT);
    } else {
        I(self, ENT_MAX_EXTENT) = I(owner, OWNER_DEFAULT_EXTENT);
    }
    FIELD(SpawnBlock, self, ENT_SPAWN_RECORD) = FIELD(SpawnBlock, desc, DESC_SPAWN_BLOCK);

    /* Short settle delay before the spawn steps run. */
    delay = 5;
    do {
        delay--;
    } while (delay >= 0);

    if (applyItemRecord(self, desc, owner) && initEntitySubObject(self, desc) && spawnCenteredLabel(self, desc, owner)) {
        VT_AT(self, ENT_VTABLE)->slots[5].fn((char *)self + VT_AT(self, ENT_VTABLE)->slots[5].offset, desc + DESC_INIT_DATA);
        return 1;
    }
    return 0;
}
