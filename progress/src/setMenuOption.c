typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x48]; VE e48; } VT;
typedef struct { char p[8]; VT *vt; } T;
typedef struct { char p[0x1C]; int x1c; char p2[0xC]; int x2c; } B;
typedef struct { int a, b; char *c; int d; } R;
typedef struct { int a; B *b; char p[0x2628 - 8]; char x2628[0x4740 - 0x2628]; int x4740; int x4744; T *x4748; char p2[0x4760 - 0x474C]; char x4760[0x14]; char x4774[0x14]; char x4788[0x3C]; char x47c4[4]; } S;
extern char displayNameBuffer[]; extern char D_800CBDBC[], D_800CBDCC[], D_800CBDD8[], D_800CBDE4[], D_800CBD70[], D_800CBDEC[];
void copyFixedString(char *, char *, int); void buildDisplayName(char *); void armObject(char *); void loadStringTable(char *, char *); void startObjectRequest(char *, R *);
static __inline__ void setmsg(char *s) { if (s != 0) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }

/* Selects option `value` in a menu: reloads the option's three string tables and refreshes
   its label and draw state. Does nothing if the value is unchanged, unless force is set. */
void setMenuOption(S *menu, int value, int force) {
    R r;
    T *t;
    if (value == menu->b->x2c && force == 0) return;
    buildDisplayName(menu->x2628);
    menu->b->x2c = value;
    armObject(menu->x4760); armObject(menu->x4774); armObject(menu->x4788);
    loadStringTable(menu->x4760, D_800CBDBC); loadStringTable(menu->x4774, D_800CBDCC); loadStringTable(menu->x4788, D_800CBDD8);
    t = menu->x4748;
    t->vt->e48.f((char *)t + t->vt->e48.d, menu->x4740, D_800CBDE4, menu->b->x1c);
    setmsg(D_800CBD70);
    r.a = menu->x4740; r.b = 0; r.c = D_800CBDEC; r.d = menu->b->x1c;
    startObjectRequest(menu->x47c4, &r);
}
