extern s32 D_8003D340;
ObjectState *clearThreeWords(ObjectState *);

static __inline__ ObjectState *resetObjectState(ObjectState *t) {
    t->values[0] = 0; t->values[1] = 0; t->values[2] = 0; t->values[3] = 0; t->values[4] = 0; t->values[5] = 0; t->values[6] = 0; t->values[7] = 0; t->values[8] = 0;
    t->flags = 0; t->limit = 5e36f; t->scale = 1.0f; return t;
}

/* Installs the object's vtable, clears its state, and sets the default limit and scale. */
ObjectState *initObjectDefaults(ObjectState *s) {
    s->vtable = &D_8003D340;
    clearThreeWords(s);
    return resetObjectState(s);
}
