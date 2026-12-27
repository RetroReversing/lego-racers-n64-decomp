/* Sets a newly allocated pool object to its default state: zeroed lists and counters, unit scales, a 343 x 171.5 extent and a flag of 1. */
PoolObjectState *initPoolObjectState(PoolObjectState *obj) {
    obj->listA[0] = 0; obj->listA[1] = 0; obj->listA[2] = 0; obj->listA[3] = 0; obj->listA[4] = 0; obj->listA[5] = 0;
    obj->listB[0] = 0; obj->listB[1] = 0; obj->listB[2] = 0; obj->listB[3] = 0; obj->unk30 = 0; obj->unk38 = 0; obj->unk44 = 1;
    obj->scaleA = 1.0f; obj->scaleB = 1.0f; obj->scaleC = 1.0f; obj->extentX = 343.0f; obj->extentY = 171.5f;
    return obj;
}
