#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

extern char *D_801321D0, *D_801321D4;
int copyFixedString(void*,void*,int);
void *findNameTableEntry(void*,void*);
void resetLayoutElement(void*,s32), setScreenSize(void*,s32,s32), layoutTextElement(void*,s32);

static __inline__ s32 lookupNamedEntry(char *table, char *name) { s32 r; if (!I(table,0)) r = 0; else r = (s32)findNameTableEntry(table, name); return r; }
static __inline__ char *getParentSizeRec(char *o) { return (char*)VCO(o,0x12c,6)); }

/* Initialises a layout element under its parent: looks up its two named entries, resets its
   state, stores the layout parameters, sizes it from the parent's screen size and lays out its text. */
void initLayoutElement(char *elem, char *parent, char *nameTable, s32 index, s32 slot, s32 anchorX, s32 anchorY, s32 group, s32 kind, s32 alignMode, s32 flags) {
    char nameBuf[8];
    copyFixedString(nameBuf, D_801321D0, 8);
    {
        s32 idA = lookupNamedEntry(nameTable, nameBuf);
        char *nameSrc = D_801321D4;
        I(elem,0x20) = idA;
        copyFixedString(nameBuf, nameSrc, 8);
    }
    I(elem,0x24) = lookupNamedEntry(nameTable, nameBuf);
    I(elem,0x2c) = 0;
    I(elem,0x34) = 0;
    I(elem,0x78) = 0;
    F(u8,elem,0x3a) = 0;
    F(u8,elem,0x3c) = 1;
    I(elem,0x118) = 0;
    resetLayoutElement(elem, -1);
    F(char*,elem,0) = parent;
    I(elem,8) = slot;
    I(elem,0x10) = index;
    I(elem,0xc) = group;
    I(elem,0x28) = anchorX;
    I(elem,0x30) = anchorY;
    I(elem,4) = kind;
    setScreenSize(elem, F(u16,getParentSizeRec(F(char*,elem,0)),0x26), F(u16,getParentSizeRec(F(char*,elem,0)),0x28));
    F(u8,elem,0x39) = flags;
    F(u8,elem,0x3a) = alignMode;
    I(elem,0x34) = 0;
    layoutTextElement(elem, F(u8,elem,0x38));
    I(elem,0x13c) = 1;
}
