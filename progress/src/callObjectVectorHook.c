typedef struct VecHookTarget { s32 unk0[32]; s16 thisOffset; s16 unk1; void (*hook)(void *, f32 *, f32 *); } VecHookTarget;
typedef struct VecOwner { s32 unk0[9]; VecHookTarget *hookTarget; f32 vecA[3]; s32 unk1[3]; f32 vecB[3]; s32 unk2; f32 scale; } VecOwner;

/* Calls the owner's hook target with two vectors built from the owner, flipping the sign of their y parts; the owner's scale is negated. */
void callObjectVectorHook(VecOwner *owner) {
    f32 vecA[3];
    f32 vecB[3];
    VecHookTarget *target;
    vecA[0] = owner->vecA[0];
    vecA[1] = -owner->vecA[1];
    vecA[2] = owner->vecA[2];
    vecB[0] = owner->vecB[0];
    vecB[1] = -owner->vecB[1];
    vecB[2] = owner->vecB[2];
    target = owner->hookTarget;
    owner->scale = (f32) -owner->scale;
    target->hook((char *)owner + target->thisOffset, vecA, vecB);
}
