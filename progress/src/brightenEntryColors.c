#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { u8 r, g, b, a; } Color4;
void setRecordColor(void *, u32);

/* Brightens the two colours of entry i (at +0xA8 and +0xAC of its sub-record at +0x810) by doubling their RGB channels, then stores each with setRecordColor. */
void brightenEntryColors(char *s, s32 i) {
    Color4 c;
    char *o;
    u32 x;
    {
        char *w = (char *)(i * 0x4d8 + (s32)s);
        w = F(char *, w, 0x810);
        o = F(char *, w, 0xa8);
    }
    c = *(Color4 *)o;
    c.r <<= 1;
    c.g <<= 1;
    c.b <<= 1;
    {
        Color4 d = c;
        x = d.r << 24;
        x = (x & 0xff00ffff) | (d.g << 16);
        x = (x & 0xffff00ff) | (d.b << 8);
        x &= 0xffffff00;
        x |= d.a;
        setRecordColor(o, x);
    }
    o = F(char *, F(char *, i * 0x4d8 + (s32)s, 0x810), 0xac);
    c = *(Color4 *)o;
    c.r <<= 1;
    c.g <<= 1;
    c.b <<= 1;
    {
        Color4 d = c;
        u32 x;
        x = d.r << 24;
        x &= 0xff00ffff;
        x |= d.g << 16;
        x &= 0xffff00ff;
        x |= d.b << 8;
        x &= 0xffffff00;
        x |= d.a;
        setRecordColor(o, x);
    }
}
