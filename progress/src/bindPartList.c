typedef struct { int a, b, c, d, e, f; } V;
typedef struct { unsigned char a, b, c, d; } C4;
typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x30]; VE e30; VE e38; } AVT;
typedef struct { AVT *vt; } A;
typedef struct { char pad[0x48]; VE e48; } BVT;
typedef struct { char p[0x3C]; BVT *vt; } B;
typedef struct { char pad[0x30]; VE e30; } QVT;
typedef struct { char p[8]; QVT *vt; } Q;
typedef struct { char p[0x10]; int refreshFlag; } H;
typedef struct { char p[8]; A *owner; int partId; char p1[0xC]; char nameBuf[0x110 - 0x1C]; B *partList; Q *partView; char paramBuf[0x150 - 0x118]; H *state; C4 key; } S;

extern char D_800CD180[]; extern float D_800CD184;
void getPartLayoutRect(H *, V *);
B *lookupPartList(H *, C4 *, B *, int);
void fatalError(char *, int, int, int);
int refreshIndexedPart(H *, C4 *);
void setViewParams(char *, B *, Q *, char *, float);

/* Binds the part list and view for a state from its owner, sets up the part with the state's
 * computed position and key, and starts the part update. */
void bindPartList(S *p) {
    V pos;

    p->state->refreshFlag = 1;
    p->partList = (B *)p->owner->vt->e30.f((char *)p->owner + p->owner->vt->e30.d);
    getPartLayoutRect(p->state, &pos);
    p->partList->vt->e48.f((char *)p->partList + p->partList->vt->e48.d, p->partId, 2, pos.a, pos.b, pos.c, pos.d);
    p->key.d = 0; p->key.c = 0; p->key.b = 0; p->key.a = 0;
    if ((p->partList = lookupPartList(p->state, &p->key, p->partList, 0)) == 0) fatalError(D_800CD180, 0, 0, 0);
    if ((p->partView = (Q *)p->owner->vt->e38.f((char *)p->owner + p->owner->vt->e38.d)) == 0) fatalError(D_800CD180, 0, 0, 0);
    {
        int viewSlot = refreshIndexedPart(p->state, &p->key);
        Q *view = p->partView;
        view->vt->e30.f((char *)view + view->vt->e30.d, viewSlot);
    }
    setViewParams(p->nameBuf, p->partList, p->partView, p->paramBuf, D_800CD184);
}
