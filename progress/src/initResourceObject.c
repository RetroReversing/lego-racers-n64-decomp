typedef struct { s16 d, i; void (*f)(); } VE;
extern VE gResourceObjectVtable[];
typedef struct {
    u8 pad00[0x14];
    s32 v[3];           /* 0x14: cleared by clearThreeWords */
    u8 q[0x40];
    VE *vt;             /* 0x60 */
} S;
void clearThreeWords(s32 *);
void clearObjectFields(S *);

/* Gives a resource object its vtable, clears its three words and then its fields. */
S *initResourceObject(S *s) {
    s->vt = gResourceObjectVtable;
    clearThreeWords(s->v);
    clearObjectFields(s);
    return s;
}
