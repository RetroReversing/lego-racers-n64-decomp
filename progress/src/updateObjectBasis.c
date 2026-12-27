void computeScaledVector(BasisObject *, s32, BasisVec *);
void computeAxisVectors(BasisObject *, s32, BasisVec *, BasisVec *);
void setEffectPosition(void *, BasisVec *);
void buildBasis(void *, BasisVec *, BasisVec *);
/* Recomputes the object's scaled vector and axis basis when it is enabled and has a renderer. */
void updateObjectBasis(BasisObject *obj) {
    BasisVec a, b, c;
    void *t;
    if (obj->renderer && (obj->flags & 8) && obj->enabled) {
        computeScaledVector(obj, obj->scale, &c);
        computeAxisVectors(obj, obj->scale, &a, &b);
        t = *obj->renderer;
        if (t) {
            setEffectPosition(t, &c);
        }
        t = *obj->renderer;
        if (t) {
            buildBasis(t, &a, &b);
        }
    }
}
