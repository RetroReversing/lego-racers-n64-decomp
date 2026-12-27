#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 initLabelFromRecord(void*,s32,s32), fitLabelWidth(void*,s32), submitLabelRequest(void*,s32);

/* Sets up a label from its menu record: initialises it, submits its text for layout and fits its
 * width. Vtable slot 3 resets the label before and, when the submit fails, instead of fitting it.
 * Returns 1 when the label's flag at 0x18 is negative. */
s32 setupLabel(void *label, s32 record, s32 arg2) {
    VCO(label,0x54,3));
    if (initLabelFromRecord(label, record, arg2)) {
        if (submitLabelRequest(label, record))
            fitLabelWidth(label, record);
        else
            VCO(label,0x54,3));
    }
    return NEG(I(label,0x18));
}
