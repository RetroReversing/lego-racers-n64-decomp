typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x44]; s32 handle; s32 priority; char q[0x2c]; void *bank; s32 bankSlot; char r[0x1e]; s16 volume; char s[0x10]; s16 patchNum; char u[0x8a]; } SoundSlot;
extern SoundSlot *gReservedSlots; extern s32 gReservedSlotCount; s32 allocSoundSlot(void *, s32, s32, s32, s32);
/* Reads a 1- or 2-byte sound index from the stream and allocates a slot for it. Reserved slots holding the new handle take over this slot's handle and bank slot. Returns the advanced stream pointer. */
u8 *playStreamSound(SoundSlot *slot, u8 *p) {
    s32 soundId, handle, i;
    SoundSlot *reserved;
    soundId = *p++;
    if (soundId >= 0x80) {
        soundId = ((soundId & 0x7f) << 8) + *p++;
    }
    slot->priority++;
    handle = allocSoundSlot(slot->bank, soundId, slot->volume, slot->patchNum, slot->priority);
    slot->priority--;
    if (handle) {
        for (i = 0, reserved = gReservedSlots; i < gReservedSlotCount; i++, reserved++) {
            if (reserved->handle == handle) {
                reserved->handle = slot->handle;
                reserved->bankSlot = slot->bankSlot;
            }
        }
    }
    return p;
}
