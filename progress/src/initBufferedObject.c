typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[18]; } VT;
typedef struct { u32 flags; s32 active; s32 a8; s32 aC; u8 p10[4]; s32 size; s32 a18, a1C; void *buffer; u8 p24[4]; VT *vt; } O;
extern s32 D_8002FC34;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void freeMemBlock(void *);

/* Sets up the object's flags, runs its init hook, then allocates its buffer from the memory region when needed. */
s32 initBufferedObject(O *obj, s32 a1, s32 a2, u32 flags, s32 size, s32 a5) {
    s32 result;
    obj->flags = flags;
    obj->active = 0;
    obj->aC = 0;
    obj->a18 = 0;
    obj->a1C = 0;
    obj->a8 = 0;
    result = obj->vt->e[17].f((char *)obj + obj->vt->e[17].d, a1, a2, a5);
    if (result != 0) {
        return result;
    }
    obj->active = 1;
    if (!(flags & 0x20) || obj->buffer == 0) {
        if (obj->buffer != 0) {
            freeMemBlock(obj->buffer);
            obj->buffer = 0;
        }
        if (size != 0) {
            pushMemRegion((size += size & 1, D_8002FC34));
            obj->buffer = allocMemBlock(size);
            popMemRegion();
            if (obj->buffer == 0) {
                obj->vt->e[9].f((char *)obj + obj->vt->e[9].d);
                return 4;
            }
        }
        obj->size = size;
    }
    return 0;
}
