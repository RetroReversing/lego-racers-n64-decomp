typedef struct { s16 d; s16 i; void *(*f)(); } VSlot;
typedef struct { u8 p[0xC]; VSlot *vt; } NamedObject;
typedef struct { s32 parent; } SrcRecord;
typedef struct { u8 p[8]; VSlot *vt; s32 q; u32 n; } NameTable;

void allocNameTableEntries(NameTable *, u32);
void addName(NameTable *, char *, void *);
void *findNameTableEntry(NameTable *, char *);
void findNameByValue(NameTable *, void *, char *);
void addChildObject(void *, NamedObject *);

/* Replaces the contents of dst with a copy of src: each named object is recreated, keeping its name and its parent link. */
void cloneNameTable(NameTable *dst, NameTable *src) {
    u32 i;
    char name[8], parentName[8];
    if (dst->n) dst->vt[3].f((u8 *)dst + dst->vt[3].d);
    dst->n = src->n;
    allocNameTableEntries(dst, dst->n);
    dst->vt[4].f((u8 *)dst + dst->vt[4].d);
    i = 0;
    while (1) {
        SrcRecord *rec;
        NamedObject *obj;
        if (i >= dst->n) break;
        rec = src->vt[7].f((u8 *)src + src->vt[7].d, i);
        findNameByValue(src, rec, name);
        obj = dst->vt[7].f((u8 *)dst + dst->vt[7].d, i);
        addName(dst, name, obj);
        if (rec->parent) {
            findNameByValue(src, (void *)rec->parent, parentName);
            addChildObject(findNameTableEntry(dst, parentName), obj);
        }
        obj->vt[19].f((u8 *)obj + obj->vt[19].d, rec);
        i++;
    }
}
