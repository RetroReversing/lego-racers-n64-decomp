typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[7]; } VT;
typedef struct { VT *vt; u8 pad[0x10]; s32 id; u8 p2[8]; s32 vol; } O;
extern f32 D_800407D0;
void setSlotVolumeById(s32, s32);
/* Converts a pan value in -1..1 to a 0..256 level (0x80 is centre), stores it, and applies it to the object's sound slot when method slot 6 reports it active. */ void setObjectPan(O *object, f32 pan) {
    object->vol = (s32)(pan * 128.0f) + 0x80;
    if (object->vol < 0) object->vol = 0;
    if (object->vol > 0x100) object->vol = 0x100;
    if (object->vt->e[6].f((char *)object + object->vt->e[6].d)) setSlotVolumeById(object->id, object->vol);
}
