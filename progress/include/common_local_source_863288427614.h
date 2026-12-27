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

/* Virtual-table dispatch used by the layout code: each entry holds a this-adjust offset and a function. */
typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[60]; } VtTable;
#define VCALL(o, v, k) (o)->v->e[k].fn((char *)(o) + (o)->v->e[k].delta
typedef struct { char pad[0x12c]; VtTable *v; } TileSizeSource;
typedef struct { char pad[0x16]; u16 queryArg; } TileGridStyle;
typedef struct {
    u32 *colWidths, *rowHeights;
    TileGridStyle style;
    TileSizeSource *sizeSource;
    s32 unused24;
    u32 colCount, rowCount, width, height, flags;
    char pad[0x10];
    VtTable *v;
} TileGrid;
void layoutTileGrid(TileGrid *grid);
void layoutPackedGrid(TileGrid *grid);
void layoutCellFlags(TileGrid *grid);
u32 nextPow2Size(TileGrid *grid, u32 n);
u32 pickChunkSize(TileGrid *grid, u32 minSize, u32 maxSize, u32 want);
