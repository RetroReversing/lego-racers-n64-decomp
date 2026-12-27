typedef struct { s32 a, b, c, d; void *e; } R;
typedef struct { s32 x0; s32 x4; char pad[0x2C-8]; s32 r; char p2[0x38-0x30]; s32 fl; } Q;
s32 func_801014F8(s32, Q *, R *);
/* Registers an item with the registry: builds a request (type 2 for new items, 4 otherwise, 9 when the item's flag 4 is set) and stores the registry's answer in the item's r field. */ void registerItem(s32 *registry, Q *item, s32 isNew) { R r; r.b = 1; if (item->fl & 4) r.b = 9; r.c = 0; r.d = 0; r.a = isNew ? 2 : 4; r.e = &item->x4; item->r = func_801014F8(*registry, item, &r); }
