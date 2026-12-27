typedef struct { s32 a[3]; void *c; u16 n; } SurfaceRecord;
extern s32 func_800DF440_code_800D4070(void *);

/* Returns the surface type stored for this record, or 0xFFFF when its id is out of range. */
s32 lookupSurfaceType(SurfaceRecord *rec) {
    s32 n = rec->n;
    if (n < 0x800) return func_800DF440_code_800D4070(rec->c);
    return 0xFFFF;
}
