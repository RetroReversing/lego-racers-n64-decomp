typedef struct { s32 words[6]; } PixelFormat;
typedef struct { char pad[0x4C]; PixelFormat pixelFormat; } GameObject;

/* Copies the six-word pixel format stored at +0x4C of an object into out. */
void copyObjectPixelFormat(GameObject *object, PixelFormat *out) {
    *out = object->pixelFormat;
}
