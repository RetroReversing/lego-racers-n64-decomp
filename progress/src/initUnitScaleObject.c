#define D_800403D0 1.0f
extern s32 D_80040428;
typedef struct { s32 reserved0, reserved1, reserved2; f32 scaleX, scaleY; void *vtbl; } UnitScaleObject;

/* Clears the reserved words, sets both scales to 1.0 and installs the base vtable. */
UnitScaleObject *initUnitScaleObject(UnitScaleObject *obj) {
    obj->vtbl = &D_80040428;
    obj->reserved0 = 0;
    obj->reserved2 = 0;
    obj->reserved1 = 0;
    obj->scaleX = D_800403D0;
    obj->scaleY = D_800403D0;
    return obj;
}
