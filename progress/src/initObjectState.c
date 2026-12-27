typedef struct { s32 *vt; } O; extern s32 tweenVtable[]; extern void *initPoolEntryBase(void *), *initRangeObject(void *), *clearKeyframeEntry(void *), *resetRangeSlot(void *), *clearThreeWords(void *);
#define I(k) *(s32 *)((char *)o + k)
#define F(k) *(f32 *)((char *)o + k)
/* Clears the object's counters and flags and sets its default float parameters. */
static __inline__ O *resetObjectDefaults(O *o) { I(0x4) = 0; I(0x30) = 0; I(0xc4) = 0; I(0x218) = 0; I(0x228) = 0; I(0x22c) = 0; I(0x230) = 0; I(0x234) = 0; I(0x238) = 0; I(0x23c) = 0; I(0x240) = 0; I(0x248) = 0; I(0x24c) = 0; I(0x254) = 0; I(0x258) = 0; I(0x250) = 0; I(0x284) = 0; I(0x280) = 0; I(0x244) = 0; I(0x264) = 0; I(0x268) = 0; I(0x26c) = 0; F(0x25C) = 100.0f; F(0x270) = 1.0f; F(0x274) = 1.0f; F(0x278) = 1.0f; F(0x27C) = 1.0f; F(0x260) = 0.05f; return o; }
/* Sets up the object's vtable and sub-objects, then resets its state. */
void *initObjectState(O *o) { o->vt = tweenVtable; initPoolEntryBase((char *)o + 8); initRangeObject((char *)o + 0x34); clearKeyframeEntry((char *)o + 0xC8); resetRangeSlot((char *)o + 0xE4); clearThreeWords((char *)o + 0x21C); return resetObjectDefaults(o); }
