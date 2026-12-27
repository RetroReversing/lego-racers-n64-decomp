typedef struct { s32 x[18]; } PartParams;
typedef struct { s16 d; s16 i; void (*f)(void *); } VTableEntry;
typedef struct { char pad[0x18]; VTableEntry *vt; PartParams m; } Part;
void storePartVector(Part *part, PartParams *params);

/* Applies a new parameter block to a part: runs its slot-3 callback, copies the block, then stores its position vector. */
void setPartParams(Part *part, PartParams *params) {
    part->vt[3].f((char *)part + part->vt[3].d);
    part->m = *params;
    storePartVector(part, params);
}
