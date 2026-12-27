typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VtEntry;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VtEntry e[60]; } VtTable;
typedef struct { char p[0x28]; VtTable *v; char q[0x18]; char s[4]; } TokenStream;
void expectToken(TokenStream *, s32); s32 readInt(TokenStream *); f32 readFloat(TokenStream *); u32 readArrayCount(TokenStream *); void copyFixedString(char *, const char *, s32); void memset(void *, s32, s32); void *allocMemBlock(u32);
typedef struct { char name[8]; f32 vecA[3], vecB[3]; f32 x20, x24, x28; u16 flags, x2e, x30, x32, x34, x36; } Item;
typedef struct { char p[0x68]; u32 count; Item *items; } ItemList;

/* Reads a count-prefixed list of items from a token stream. Each item is a run of tagged tokens ended by token 6; fields left unset get a large x28. */
void readItemList(ItemList *list, TokenStream *in) {
    u32 i; s32 k; Item *e;
    list->count = readArrayCount(in);
    list->items = allocMemBlock(list->count * sizeof(Item));
    memset(list->items, 0, list->count * sizeof(Item));
    e = list->items;
    for (i = 0; ({ s32 z = i < list->count; z; }); i++) {
        expectToken(in, 0x37);
        expectToken(in, 5);
        e->x28 = 9.999999933815813e+36f;
        while ((k = VC(in, v, 20))) != 6) { switch (k) { case 0x2b: e->flags |= 4; e->x34 = readInt(in); e->x36 = readInt(in); break; case 0x31: e->vecA[0] = readFloat(in); e->vecA[1] = readFloat(in); e->vecA[2] = readFloat(in); break; case 0x38: e->flags |= 2; e->vecB[0] = readFloat(in); e->vecB[1] = readFloat(in); e->vecB[2] = readFloat(in); break; case 0x39: VC(in, v, 20)); copyFixedString(e->name, in->s, 8); break; case 0x3a: e->x20 = readFloat(in); break; case 0x3b: e->x24 = readFloat(in); break; case 0x3c: e->x28 = readFloat(in); break; case 0x3e: e->x32 = 1; e->x2e = readInt(in); e->x30 = readInt(in); break; default: VC(in, v, 19), 0); break; } }
        e++;
    }
    expectToken(in, 6);
}
