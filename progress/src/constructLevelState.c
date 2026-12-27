extern char D_800CD1C8[];
/* Constructs a level state: base init, vtable, subsystems A and B, then the 12 slots, then a final reset. */
LevelState *constructLevelState(LevelState *p) {
    initLevelState(p);
    p->vtable = D_800CD1C8;
    initObjectSubobject(p->subsystemA);
    initNodeWithVtable(p->subsystemB);
    initActorVtblObject(&p->slots[0]);
    initActorVtblObject(&p->slots[1]);
    initActorVtblObject(&p->slots[2]);
    initActorVtblObject(&p->slots[3]);
    initActorVtblObject(&p->slots[4]);
    initActorVtblObject(&p->slots[5]);
    initActorVtblObject(&p->slots[6]);
    initActorVtblObject(&p->slots[7]);
    initActorVtblObject(&p->slots[8]);
    initActorVtblObject(&p->slots[9]);
    initActorVtblObject(&p->slots[10]);
    initActorVtblObject(&p->slots[11]);
    resetLevelState(p);
    return p;
}
