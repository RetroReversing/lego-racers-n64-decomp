typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef struct { s32 m0, m4, m8, mC; s32 r[0x24]; s32 mA0, mA4, mA8, mAC, mB0, mB4, mB8, mBC, mC0, mC4, mC8; f32 mCC; s32 mD0, mD4, mD8; f32 mDC; s32 mE0, mE4, mE8; f32 mEC; s32 mF0, mF4, mF8, mFC, m100, m104; f32 m108; s32 pad[3]; s32 m118; f32 m11C, m120, m124; u8 m128, m129, m12A, m12B; } RangeSlot;
typedef struct { f32 m[4][4]; } Matrix4; extern Matrix4 envMatrix; void *initRangeObject(void *);
/* Clears the slot's fields to their defaults (scales 1.0, a 20.0 limit, full-alpha colour) and resets the shared environment matrix's translation. */
static __inline__ RangeSlot *resetRangeFields(RangeSlot *slot) {
 slot->m0 = 0; slot->m4 = 0; slot->m8 = 0; slot->mC = 0; slot->mA0 = 0; slot->mA4 = 0; slot->mB0 = 0; slot->mB4 = 0; slot->mBC = 0; slot->mC0 = 0; slot->mB8 = 0; slot->mA8 = 0; slot->mAC = 0;
 slot->m124 = 20.0f;
 slot->mC4 = 0; slot->mC8 = 0; slot->mCC = 1.0f; slot->mD0 = 0; slot->mD4 = 0; slot->mD8 = 0; slot->mDC = 1.0f; slot->mE0 = 0; slot->mE4 = 0; slot->mE8 = 0; slot->mEC = 1.0f; slot->mF0 = 0; slot->mF4 = 0; slot->mF8 = 0;
 slot->mFC = 0; slot->m100 = 0; slot->m104 = 0; slot->m108 = 1.0f;  slot->m11C = 1.0f; slot->m120 = 1.0f; slot->m128 = 0xFF; slot->m129 = 0xFF; slot->m12A = 0xFF; slot->m12B = 0xFF;
 envMatrix.m[0][3] = 0.0f; envMatrix.m[1][3] = 0.0f; envMatrix.m[2][3] = 0.0f; envMatrix.m[3][3] = 1.0f; slot->m118 = 0; return slot; }
/* Resets a range slot: initialises its embedded range object, then clears its fields to defaults. */
RangeSlot *resetRangeSlot(RangeSlot *slot) { initRangeObject(slot->r); return resetRangeFields(slot); }
