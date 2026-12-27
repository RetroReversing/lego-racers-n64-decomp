typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
typedef struct { s32 a, b; } NameValue;
typedef struct { NameValue *items; u32 count; } NameValueList;

void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
s32 readArrayCount(Rd *); s32 readInt(Rd *); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
extern s32 aux4MemRegion; extern char D_8003E640[];
void clearNameValuePair(NameValue *); void bindNamedSlot(NameValue *, void *, char *, s32);
static __inline__ NameValue *newNameValueArray(s32 n) { NameValue *b = allocMemBlock(n * sizeof(NameValue)); NameValue *p = b; s32 i = n - 1; if (i >= 0) { do { clearNameValuePair(p); p++; i--; } while (i != -1); } return b; }

/* Reads a tagged array of name/value pairs into a new NameValue array, then
   checks the closing tag (6). */
void readNameValueArray(NameValueList *list, void *owner, Rd *r) {
    u32 i;
    char name[8];

    rget(r);
    list->count = readArrayCount(r);
    pushMemRegion(aux4MemRegion);
    list->items = newNameValueArray(list->count);
    popMemRegion();
    if (list->items == 0) fatalError(D_8003E640, 0, 0, 0);
    i = 0;
    while (1) {
        s32 value;
        if (i >= list->count) break;
        rget(r);
        copyFixedString(name, r->buf, 8);
        value = readInt(r);
        bindNamedSlot(&list->items[i], owner, name, value);
        i++;
    }
    if (rget(r) != 6) rerr(r, 6);
}
