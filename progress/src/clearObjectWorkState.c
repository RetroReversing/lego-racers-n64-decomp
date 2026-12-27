typedef struct { s32 a[36]; } T;
/* Clears an object's work state: words 23-35, then words 0-5 and 8-9. Returns the object. */
void *clearObjectWorkState(T *obj) {
    s32 *q = &obj->a[23];
    q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0; q[9] = 0; q[10] = 0; q[11] = 0; q[12] = 0;
    obj->a[0] = 0; obj->a[1] = 0; obj->a[2] = 0; obj->a[3] = 0; obj->a[4] = 0; obj->a[5] = 0; obj->a[8] = 0; obj->a[9] = 0; return obj;
}
