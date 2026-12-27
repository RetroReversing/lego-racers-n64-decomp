typedef struct Vec3f { f32 x, y, z; } Vec3f;
typedef struct PartRecord { s32 unk00; s32 unk04; char *parent; s32 index; Vec3f pos; } PartRecord;
typedef struct ViewSlot { s16 d; s16 i; s32 (*f)(void *, ...); } ViewSlot;

/* Reads or writes a field of type t at byte offset off from p. */
#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
/* Vtable slot k of the object whose vtable pointer is stored at offset off of o. */
#define VTABLE_SLOT(o, off, k) (FIELD(ViewSlot *, o, off)[k])

void *memset(void *, int, unsigned);
s32 spawnEntryCopy(void *, void *, s32, u16);
void initPartFromRecord(void *, PartRecord *);
void attachPart(void *, void *);

/* Spawns a menu part inside owner: copies an entry, builds its record, initialises and
 * attaches the part, then gives the owner's axis object its two frame axes. */
void spawnMenuPart(char *owner) {
    PartRecord rec;
    Vec3f forward, up;
    char *entryTable = owner + 0x2254;
    char *part;
    spawnEntryCopy(owner, entryTable, 0, 0xDC);
    memset(&rec, 0, 0x1C);
    part = owner + 0x2338;
    rec.unk00 = FIELD(s32, owner, 0xB4);
    rec.parent = entryTable;
    rec.index = FIELD(s32, owner, 0x354) + 0x459C;
    rec.unk04 = FIELD(s32, owner, 0xB8);
    rec.pos.x = 18.1812286f;
    rec.pos.y = -10.6227589f;
    rec.pos.z = 0.0257079992f;
    initPartFromRecord(part, &rec);
    attachPart(entryTable, part);
    {
        forward.z = 0.0f;
        up.x = 0.0f;
        up.y = 0.0f;
        forward.x = 0.972370028f;
        forward.y = -0.233445004f;
        up.z = 1.0f;
        FIELD(char *, owner, 0x2494) = owner + 0x2354;
        VTABLE_SLOT(FIELD(char *, owner, 0x2494), 0x24, 16).f(
            (char *)(FIELD(char *, owner, 0x2494)) + VTABLE_SLOT(FIELD(char *, owner, 0x2494), 0x24, 16).d,
            &forward, &up);
    }
}
