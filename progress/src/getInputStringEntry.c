typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0xc]; u16 n; } S; typedef struct { char p[0x90]; S *b, *a; } T; extern u16 gEmptyStringEntry[]; u16 *getStringTableEntry(S *, u16);
static __inline__ u16 *em(void) { return gEmptyStringEntry; }

/* Returns the string-table entry at the given index for a device key; the key's high nibble picks which of the device's two tables to read, and an unknown kind or out-of-range index yields the empty string. */
u16 *getInputStringEntry(T *device, s32 key) {
    u16 index = key;
    S *table;
    u32 tableKind;

    key &= 0xF0000000;
    tableKind = key;
    switch (tableKind) {
    case 0x10000000:
    case 0x20000000:
    case 0x30000000:
        table = device->b;
        break;
    case 0x40000000:
        table = device->a;
        break;
    default:
        return em();
    }
    if (table && index < table->n) return getStringTableEntry(table, index);
    return em();
}
