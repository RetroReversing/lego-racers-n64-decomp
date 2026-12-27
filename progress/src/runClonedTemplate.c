typedef struct { s32 v[0x27]; } BB;
typedef struct { s32 v[0x18]; } DD;
typedef struct { char p[0x84]; BB *b, *c; DD *d; void *x90; s32 x94; } AA;
extern char buildRingArc[];
void fatalError(void *, s32, s32, s32), *allocInMemRegion(s32), freeHeapBlock(void *), initEntryFromTemplate(void *, void *, void *), *findEntryByIdName(void *, u16);
s32 linkClonedTemplate(void *, void *, void *);
AA *findEntryState(void *, u16);

/* Clones the object template at templateId, along with its target record, into temporary copies, runs the two update passes on them, then frees the copies. */
s32 runClonedTemplate(void *table, void *context, void *owner, u16 templateId, u16 targetId) {
    AA *tmpl = findEntryState(table, templateId);
    void *target = findEntryByIdName(table, targetId);
    AA *clone;
    BB *bodyB, *bodyC;
    DD *bodyD;
    s32 result;

    if (!tmpl || !target) return 0;
    clone = allocInMemRegion(0x98);
    bodyB = allocInMemRegion(0x9c);
    bodyC = allocInMemRegion(0x9c);
    bodyD = allocInMemRegion(0x60);
    if (!clone || !bodyB || !bodyC || !bodyD) fatalError(buildRingArc + 0x248, 0, 0, 0);
    *clone = *tmpl;
    *bodyB = *tmpl->b;
    *bodyC = *tmpl->c;
    *bodyD = *tmpl->d;
    clone->b = bodyB;
    clone->c = bodyC;
    clone->d = bodyD;
    clone->x90 = owner;
    initEntryFromTemplate(table, clone, target);
    result = linkClonedTemplate(context, clone, target);
    freeHeapBlock(clone);
    freeHeapBlock(bodyB);
    freeHeapBlock(bodyC);
    freeHeapBlock(bodyD);
    return result;
}
