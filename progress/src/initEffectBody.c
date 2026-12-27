typedef struct { f32 x[4]; } Vec4;
typedef struct { char pad0[0x14]; s32 lifetime; s32 unk18; f32 bodyParams[5]; char pad1[8]; s32 kind; s32 *table; s32 id; } EffectDesc;
typedef struct { EffectDesc *desc; s32 unk4; char body[0x148]; s32 accum[3]; char pad[0x30]; s32 life; s32 elapsed; } EffectInst;
void getEffectPosition(EffectDesc *, Vec4 *);
void initTaggedBodyShape(void *, s32, s32, s32, f32, f32, f32, f32, f32, Vec4 *);
void initSimpleBodyShape(void *, s32, f32, f32, f32, f32, f32, Vec4 *);
static __inline__ void setTaggedBody(void *o, s32 k, s32 l, s32 n, f32 a, f32 b, f32 c, f32 d, f32 e, Vec4 *v) { initTaggedBodyShape(o, k, l, n, a, b, c, d, e, v); }
static __inline__ void setSimpleBody(void *o, s32 k, f32 a, f32 b, f32 c, f32 d, f32 e, Vec4 *v) { initSimpleBodyShape(o, k, a, b, c, d, e, v); }
/* Sets up an effect instance from its descriptor: stores the descriptor, initialises the embedded body shape (tagged or simple form) and zeroes the counters. */
void initEffectBody(EffectInst *inst, EffectDesc *desc) {
    Vec4 pos;
    EffectDesc *m;
    inst->desc = desc;
    getEffectPosition(desc, &pos);
    m = inst->desc;
    if (m->kind) setTaggedBody(inst->body, m->kind, m->table[0], m->table[1], m->bodyParams[0], m->bodyParams[1], m->bodyParams[2], m->bodyParams[3], m->bodyParams[4], &pos);
    else setSimpleBody(inst->body, m->id, m->bodyParams[0], m->bodyParams[1], m->bodyParams[2], m->bodyParams[3], m->bodyParams[4], &pos);
    inst->accum[0] = 0;
    inst->accum[1] = 0;
    inst->accum[2] = 0;
    inst->life = inst->desc->lifetime;
    inst->elapsed = 0;
}
