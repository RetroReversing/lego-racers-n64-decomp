typedef struct { s16 thisDelta, index; s32 (*fn)(); } VtblSlot;
typedef struct { char pad[0x28]; VtblSlot *vt; char pad2[8]; u32 currentType; } Parser;
typedef struct { s32 unk0, intValue; f32 x, y, z, scale; s32 flag; } Item;
extern f32 readFloat(Parser *);
extern s32 readInt(Parser *);
static __inline__ u32 tokenType(Parser *p) { return p->currentType; }
/* Reads one item token into the item: 0x29 is a position (x, y, z), 0x2A a scale, 0x2B an int and 0x2F a flag. Any other token is skipped. */
void readItemToken(s32 unusedArg, Parser *p, Item *item) {
    switch (tokenType(p)) {
    case 0x29:
        item->x = readFloat(p);
        item->y = readFloat(p);
        item->z = readFloat(p);
        break;
    case 0x2A:
        item->scale = readFloat(p);
        break;
    case 0x2B:
        item->intValue = readInt(p);
        break;
    case 0x2F:
        item->flag = 1;
        break;
    default:
        p->vt[19].fn((char *)p + p->vt[19].thisDelta, 0);
        break;
    }
}
