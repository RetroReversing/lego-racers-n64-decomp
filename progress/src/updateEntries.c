typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { char p[0x24]; VT *v; char r[0xcc]; } Entry;
typedef struct { char p[0x10]; void *d; char q[0x18]; Entry *e; s32 z; u32 n; } EntryList;
/* Runs update slot 4 on the entry after the list for each list entry, and once more on the entry after that when the flag at 0x150 is set. */
void updateEntries(EntryList *list, s32 arg) {
    u32 i = 0;
    W(i < list->n) {
        VC(&list->e[list->n], v, 4), arg);
        {
            s32 flags = list->n * sizeof(Entry) + (s32)list->e;
            flags = *(s32*)(flags + 0x150);
            if (flags & 1) {
                VC(&list->e[list->n + 1], v, 4), arg);
            }
        }
        i++;
    }
}
