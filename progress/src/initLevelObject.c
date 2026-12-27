void initLevelState(void *);
void initObjectSubobject(void *);
void initNodeWithVtable(void *);
void initActorVtblObject(void *);
void resetObjectScratch(void *);
extern u8 sPooledObjectVtable[];

/* Sets up a level object: its vtable, both subsystems, the four slots, then the final level setup. */
LevelState *initLevelObject(LevelState *level) {
    initLevelState(level);
    level->vtable = sPooledObjectVtable;
    initObjectSubobject(level->subsystemA);
    initNodeWithVtable(level->subsystemB);
    initActorVtblObject(&level->slots[0]);
    initActorVtblObject(&level->slots[1]);
    initActorVtblObject(&level->slots[2]);
    initActorVtblObject(&level->slots[3]);
    resetObjectScratch(level);
    return level;
}
