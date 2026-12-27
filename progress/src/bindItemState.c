#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void *memset(void*,int,unsigned); s32 bindSubObject(void*,void*);
typedef struct { u8 a,b,c,d; } Bytes4;
typedef struct { s32 v[14]; } BindSpec;
typedef struct { s32 v[15]; } BindRecord;

/* Binds an object to an item state. Builds a 60-byte bind record from the spec, the item state's
 * name word and two of its fields, then calls bindSubObject with it. */
s32 bindItemState(char *itemState, void *obj, BindSpec *spec) {
    BindRecord rec;
    memset(&rec, 0, 0x3c);
    *(BindSpec *)&rec = *spec;
    rec.v[10] = (s32)itemState;
    F(u16, &rec, 0x20) = F(u16, itemState, 0x2c);
    rec.v[14] = I(spec, 0x84);
    F(Bytes4, &rec, 0x22) = F(Bytes4, itemState, 0x174);
    return bindSubObject(obj, &rec);
}
