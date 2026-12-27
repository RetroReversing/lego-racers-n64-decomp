typedef struct { char pad[0x84]; f32 f[3]; } TargetVec;
typedef struct { s32 a[5]; s32 ready; s32 b[2]; TargetVec *target; f32 saved[3]; s32 hasSaved; } VecOwner;
/* Copies the saved vector to the target when one is stored, otherwise sets the target to (-1, -1, -1), then marks the owner ready. */
void applyTargetVector(VecOwner *o) {
    u32 i = 0;
    while (1) {
        if (i >= 3) break;
        if (o->hasSaved) o->target->f[i] = o->saved[i];
        else o->target->f[i] = -1.0f;
        i++;
    }
    o->ready = 1;
}
