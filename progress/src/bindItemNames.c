typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[8]; } VtblTable;
typedef struct { u8 pad00[0x10]; VtblTable *vt; } Item;
typedef struct { u8 pad00[0x78]; u32 count; Item *items; char (*names)[13]; } NameTable;

#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))

extern char D_800CAE10[17] __attribute__((aligned(4)));
extern char D_800CAD10[];
void *armObject(Item *);
void appendString(char *, char *);
void fatalError(const char *, s32, s32, s32);
void freeMemBlock(void *);

/* Binds each item to its 13-byte name through its slot 3 lookup, stopping with a fatal error on a missing name, then frees the name table. */
void bindItemNames(NameTable *table) {
    u32 i;
    char buf[48] __attribute__((aligned(4)));

    if (table->names != 0) {
        i = 0;
        while (1) {
            if (i >= table->count) break;
            armObject(&table->items[i]);
            if (!VCALL1(&table->items[i], 3, table->names[i])) {
                __builtin_memcpy(buf, D_800CAE10, 17);
                appendString(buf, table->names[i]);
                fatalError(D_800CAD10, 0, 0, 0);
            }
            i++;
        }
        if (table->names != 0) {
            freeMemBlock(table->names);
        }
        table->names = 0;
    }
}
