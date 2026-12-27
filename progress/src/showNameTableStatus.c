typedef struct { char pad[0x6C]; int x6c; char p[8]; int x78; } C;
typedef struct { int a; C *c; char p[0x14]; int x1c; } B;
typedef struct { B *b; char pad[0x3CBC - 4]; char m[4]; } G;
typedef struct { char pad[0x354]; G *g; } S;
typedef struct { int a, b, c; char *d; int e; } R;
extern char displayNameBuffer[]; extern char D_800CD4C8[], D_800CD4E8[], D_800CD4B0[];
void copyFixedString(char *, char *, int); void loadNameTableScript(char *, R *);
static __inline__ void setmsg(char *s) { if (s != 0) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }
/* Shows the first status message, loads the object's name table script with its counts, then shows the second message. */
void showNameTableStatus(S *obj) {
    R args;
    setmsg(D_800CD4C8);
    args.a = obj->g->b->c->x6c; args.b = obj->g->b->c->x78; args.c = 0; args.d = D_800CD4E8; args.e = obj->g->b->x1c;
    loadNameTableScript(obj->g->m, &args);
    setmsg(D_800CD4B0);
}
