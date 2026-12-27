void emitCameraGfx(void *, void *);

/* Emits the camera display list for an object, using the camera pointers at 0x138 and 0x8. */
void emitObjectCamera(u8 *obj) {
    emitCameraGfx(*(void **)(obj + 0x138), *(void **)(obj + 8));
}
