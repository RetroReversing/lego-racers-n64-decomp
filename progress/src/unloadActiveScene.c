typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0x2CF8]; char x2cf8[4]; } G;
typedef struct { s32 a, x4; char p0[0xB4-8]; O *o; char p1[0x28C-0xB8]; u16 k; char p2[0x354-0x28E]; G *g; char p3[0x658-0x358]; char x658[0x6A8-0x658]; char x6a8[0x79C-0x6A8]; s32 x79c, x7a0; } S;

void releaseScreenObjects(S *, G *);
void freeSceneArrays(S *);
void releaseSceneSubsystems(S *, G *);
void freeIndexTableIfSet(void *);
void resetViewAndRangeState(void *);
s32 releaseSceneObjectResources(S *);
s32 isWordSet(void *);
void initSceneEntries(void *);

/* Tears down the active scene: releases its subsystems in order and clears its pending handle. Returns the result of the final stage. */
s32 unloadActiveScene(S *scene) {
    s32 r;
    if (!scene->x4) return 1;
    releaseScreenObjects(scene, scene->g);
    freeSceneArrays(scene);
    releaseSceneSubsystems(scene, scene->g);
    freeIndexTableIfSet(scene->x658);
    resetViewAndRangeState(scene->x6a8);
    if (scene->x79c) {
        scene->o->vt[19].f((char *)scene->o + scene->o->vt[19].d, scene->x79c);
        scene->x79c = 0;
    }
    scene->x7a0 = -1;
    r = releaseSceneObjectResources(scene);
    if (scene->k == 0x1B && isWordSet(scene->g->x2cf8)) initSceneEntries(scene->g->x2cf8);
    return r;
}
