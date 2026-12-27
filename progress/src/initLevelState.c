#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { char p[0x54]; void *vt; char q[0x3c]; } E;
typedef struct { char x[0x78]; } B;
typedef struct { char x[0xc]; } D;
typedef struct { char x[0x9f4]; } W;
extern char D_800CF1E0[], buildRingArc[];
void constructObjectArrays(void *), initSubObjectBase(void *), initNodeWithVtable(void *), initItemB(void *), initNodeObject(void *), resetObjectScratch(void *);

/* Sets up the level state: base object arrays, its vtable, the actor/string/widget sub-object tables, then clears the tail. */
void *initLevelState(void *state) {
    constructObjectArrays(state);
    *(void **)state = D_800CF1E0;
    {
        E *e = (E *)((char *)state + 0x172c);
        s32 i = 1;
        do {
            initSubObjectBase(e);
            e->vt = buildRingArc + 0x798;
            i--;
            e++;
        } while (i != -1);
    }
    {
        B (*row)[3] = (B (*)[3])((char *)state + 0x1854);
        s32 r = 1;
        do {
            B *p = *row;
            s32 i = 2;
            do {
                initNodeWithVtable(p);
                i--;
                p++;
            } while (i != -1);
            r--;
            row++;
        } while (r != -1);
    }
    {
        D (*row)[3] = (D (*)[3])((char *)state + 0x1b24);
        s32 r = 1;
        do {
            D *p = *row;
            s32 i = 2;
            do {
                initItemB(p);
                i--;
                p++;
            } while (i != -1);
            r--;
            row++;
        } while (r != -1);
    }
    {
        W *w = (W *)((char *)state + 0x1c2c);
        s32 i = 1;
        do {
            initNodeObject(w);
            i--;
            w++;
        } while (i != -1);
    }
    resetObjectScratch(state);
    return state;
}
