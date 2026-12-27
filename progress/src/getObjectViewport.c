typedef signed int s32;
typedef struct { s32 v[4]; } Viewport;
typedef struct { char pad[0x30]; Viewport viewport; } Cam;

/* Copies the viewport rectangle of an object (its Viewport at +0x30) into out. Called through a function pointer. */
void getObjectViewport(Cam *obj, Viewport *out) {
    *out = obj->viewport;
}
