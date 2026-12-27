/* context.h for LEGORacers: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Peripheral Interface (PI) registers, KSEG1 addresses */
#define PI_STATUS_REG (*(vu32 *)0xA4600010)
#define PI_BSD_DOM1_LAT_REG (*(vu32 *)0xA4600014)
#define PI_BSD_DOM1_PWD_REG (*(vu32 *)0xA4600018)
#define PI_BSD_DOM1_PGS_REG (*(vu32 *)0xA460001C)
#define PI_BSD_DOM1_RLS_REG (*(vu32 *)0xA4600020)
#define PI_BSD_DOM2_LAT_REG (*(vu32 *)0xA4600024)
#define PI_BSD_DOM2_PWD_REG (*(vu32 *)0xA4600028)
#define PI_BSD_DOM2_PGS_REG (*(vu32 *)0xA460002C)
#define PI_BSD_DOM2_RLS_REG (*(vu32 *)0xA4600030)

/* Audio Interface (AI) registers, KSEG1 addresses */
#define AI_DRAM_ADDR_REG (*(vu32 *)0xA4500000)
#define AI_LEN_REG (*(vu32 *)0xA4500004)
#define AI_STATUS_REG (*(vu32 *)0xA450000C)

/* Vtable of a game object. Slot 6 creates a child from its parent, slots 1 and 4-7 configure it. */
typedef struct ChildVtblEntry { s16 d; s16 i; void *(*f)(void *, ...); } ChildVtblEntry;
typedef struct ChildVtbl { ChildVtblEntry e[8]; } ChildVtbl;
typedef struct VtblObj { ChildVtbl *vt; } VtblObj;

/* Owner that lazily creates its child object and copies its config into it. */
typedef struct ChildOwner {
    u8 pad00[0x14];
    VtblObj *parent;    /* 0x14 */
    VtblObj *child;     /* 0x18: created on first use */
    s32 cfg1C;
    s32 cfg20;
    s32 cfg24;
    s32 cfg28;
    u16 cfg2C;
    u16 childId;        /* 0x2E: passed to the parent to create the child */
} ChildOwner;

typedef struct Xform {
    u8 unk00[0x28];
    f32 rot[3][3];      /* 0x28: row-major 3x3 rotation */
} Xform;

/* One of the 12 level slots (0x2F0 bytes each). */
typedef struct LevelSlot { char data[0x2F0]; } LevelSlot;
/* Level state: vtable, then subsystems and 12 slots. */
typedef struct LevelState {
    void *vtable;
    char pad[0x3010];
    char subsystemA[0x5C];
    char subsystemB[0x78];
    LevelSlot slots[12];
} LevelState;

/* 0x34-byte record in a counted record array (loadRecordArrayCounted); each one starts with a vtable pointer at 0x1C. */
typedef struct RecordEntry {
    u8 pad00[0x1C];
    void *vt;           /* 0x1C: set to D_800CB498 by initRecordEntry */
    s32 a;              /* 0x20 */
    u8 b;               /* 0x24 */
    u8 p[7];            /* 0x25 */
    s32 c;              /* 0x2C */
    s32 d;              /* 0x30: -1 means no value */
} RecordEntry;

/* One 0x38-byte entry of a named entry array: an id, four 8-byte name fields and a block of settings. */
typedef struct NamedEntry {
    s32 id;             /* 0x00 */
    char name04[8];     /* 0x04: copied with copyFixedString */
    char name0C[8];     /* 0x0C */
    char name14[8];     /* 0x14 */
    char name1C[8];     /* 0x1C */
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;          /* 0x30: set by copyFixedString's caller */
    s16 unk34;
} NamedEntry;

/* Board piece: w and h are its size in cells, rotation is a quarter-turn index (0-3). */
typedef struct PieceState { char pad[0x20]; s32 w; s32 h; s32 rotation; } PieceState;

typedef struct ObjectVtEntry { s16 offset; s16 index; void (*fn)(void *, ...); } ObjectVtEntry;
typedef struct ObjectVtable { ObjectVtEntry entries[2]; } ObjectVtable;
typedef struct ObjectNode { ObjectVtable *vt; s32 z; struct ObjectNode *next; } ObjectNode;
typedef struct ObjectList { s32 count; u8 pad[0xC]; void *buf; ObjectNode *head; } ObjectList;

/* 0x18-byte state block; clearStateBlock zeroes it. Bit 0 of flags marks it in use. */
typedef struct StateBlock {
    u8 header[6];
    u16 val0, val1, val2;
    f32 scale;
    s32 count;
    s32 flags;
} StateBlock;

/* Material used by the GOL renderer: two RGBA colours (set to white), flags, and a vtable at 0x20. */
typedef struct GolMaterial {
    void *linked;       /* 0x00 */
    s32 flags;          /* 0x04 */
    u8 colorA[4];       /* 0x08 */
    u8 colorB[4];       /* 0x0C */
    s32 unk10;          /* 0x10 */
    s32 pad14[2];       /* 0x14 */
    u8 unk1C;           /* 0x1C */
    u8 unk1D;           /* 0x1D */
    u8 unk1E;           /* 0x1E */
    u8 unk1F;           /* 0x1F */
    void *vt;           /* 0x20 */
} GolMaterial;

/* Stream object: its vtable at 0x28 and a flag word at 0x2C that initStreamObject clears. */
typedef struct StreamObject {
    u8 pad00[0x28];
    void **vt;          /* 0x28 */
    s32 unk2C;          /* 0x2C */
} StreamObject;

/* Index table: capacity and two counters, then the entries block (freed by freeIndexTable). */
typedef struct IndexTable {
    u8 pad00[0x28];
    s32 capacity;       /* 0x28 */
    s32 unk2C;          /* 0x2C */
    s32 unk30;          /* 0x30 */
    void *entries;      /* 0x34 */
} IndexTable;

/* Screen rectangle: left, top, width and height. */
typedef struct ScreenRect { s32 x, y, w, h; } ScreenRect;
/* Three-word integer vector: x, y and z. */
typedef struct IntVec3 { s32 x; s32 y; s32 z; } IntVec3;
/* UI element: its position at 0x30/0x34, and its width (0xB8) and height (0xBC). */
typedef struct UiElement {
    char pad30[0x30];
    s32 x;              /* 0x30 */
    s32 y;              /* 0x34 */
    char pad38[0xB8 - 0x38];
    s32 width;          /* 0xB8 */
    s32 height;         /* 0xBC */
} UiElement;

/* Pool entry base layout: nine link words, then the vtable at 0x24. initPoolEntryBase fills it. */
typedef struct PoolEntryBase { s32 link[9]; void *vt; } PoolEntryBase;

/* Pending-value state: the owner pointer at 0x1C and the pending values at 0x20, 0x24, 0x2C and 0x30 that flushPendingValues sends. */
typedef struct PendingState {
    u8 pad00[0x18];
    s32 unk18;
    void *owner;        /* 0x1C */
    s32 pendingMain;    /* 0x20: flushed last; nothing pending when zero */
    s32 pendingB;       /* 0x24 */
    u8 pad28[4];
    s32 pendingC;       /* 0x2C */
    s32 pendingD;       /* 0x30 */
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
} PendingState;

/* Path entry: 0xF4-byte record in a path table. flags bit 0 marks it active. Fields not yet named are unkNN. */
typedef struct PathEntry {
    u8 pad00[0x0C];
    s32 count;          /* 0x0C: zeroed on init */
    u8 pad10[0x48];
    f32 scale;          /* 0x58: set to a constant on init */
    s32 flags;          /* 0x5C */
    s16 unk60;          /* 0x60: zeroed on init */
    s16 unk62;          /* 0x62: zeroed on init */
    s32 unk64;          /* 0x64: zeroed on init */
    s32 unk68;          /* 0x68: zeroed on init */
    u8 pad6C[0x18];
    s32 bestDist;       /* 0x84 */
    u8 pad88[0x8];
    s32 key;            /* 0x90 */
    u8 pad94[0x14];
    s32 param;          /* 0xA8 */
} PathEntry;

/* 0x28-byte entry of the name table that readObjectNameTable fills. Its scale is set from a constant. */
typedef struct NameTableEntry {
    s32 unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
    f32 scale;          /* 0x1C */
    s32 unk20;
    s16 unk24;
    s16 unk26;
} NameTableEntry;

/* Lookup table: its entries block at 0x04 (freed by freeLookupTable) and its entry count at 0x08. */
typedef struct LookupTable {
    s32 unk00;
    void *entries;      /* 0x04 */
    s32 count;          /* 0x08 */
} LookupTable;

/* 0x244-byte entry of a table built by allocEntryTable. Header words at 0x00-0x10, then state cleared by clearEntryState. */
typedef struct TableEntry {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u8 state[0x244 - 0x14];
} TableEntry;

/* 0x18-byte entry of an entry pool. flags bit 0 marks it in use. */
typedef struct PoolEntry {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u8 flags;           /* 0x14 */
    u8 pad15[3];
} PoolEntry;

/* Voice state: flags at 0x5C (bit 0x8 marks the right volume as set) and the scaled right volume at 0x68. */
typedef struct VoiceState {
    u8 pad00[0x5C];
    s32 flags;          /* 0x5C */
    u8 pad60[0x8];
    s32 volumeRight;    /* 0x68 */
} VoiceState;

/* Three floats: a point, a direction or a plane normal. */
typedef struct Vec3 { f32 x, y, z; } Vec3;

/* BSP node, 0x20 bytes. isLeaf is nonzero for a leaf. Interior nodes split space with a plane and
 * name their front and back children; every node names its parent (0xFFFF for the root). */
typedef struct BspNode {
    u16 isLeaf;                              /* 0x00 */
    u16 parent;                              /* 0x02 */
    Vec3 normal;                             /* 0x04: plane normal */
    union { f32 dist; Vec3 *next; } u10;     /* 0x10: plane distance; in a leaf chain, the next leaf's normal */
    union { s32 frontGen; Vec3 *prev; } u14; /* 0x14: query generation of the front visit; in a leaf chain, the previous leaf's normal */
    s32 backGen;                             /* 0x18: query generation of the back visit */
    u16 front;                               /* 0x1C */
    u16 back;                                /* 0x1E */
} BspNode;

/* State for collectBoxLeaves. generation is bumped per query so visit marks reset without clearing;
 * first and last bound the leaf chain a query builds. */
typedef struct BspQuery {
    s32 unk00;
    BspNode *nodes;                          /* 0x04 */
    BspNode *root;                           /* 0x08 */
    s32 generation;                          /* 0x0C */
    s32 unk10[4];                            /* 0x10 */
    Vec3 *first;                             /* 0x20 */
    Vec3 *last;                              /* 0x24 */
} BspQuery;
