typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { char pad0[0x28]; VE *vt; char buf[8]; } Rd;
typedef struct { char pad0[0x10]; Rd *rd; s32 pad14; s32 totalEntries; } Loader;
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
s32 readInt(Rd *);

/* Reads an entry count block: expects markers 7, the count, then 8 and 5. Adds the count to the
   loader's running total and returns it. Mismatched markers are reported through the reader. */
s32 readEntryCount(Loader *loader) {
    s32 count;
    if (rget(loader->rd) != 7) {
        rerr(loader->rd, 7);
    }
    count = readInt(loader->rd);
    loader->totalEntries = loader->totalEntries + count;
    if (rget(loader->rd) != 8) {
        rerr(loader->rd, 8);
    }
    if (rget(loader->rd) != 5) {
        rerr(loader->rd, 5);
    }
    return count;
}
