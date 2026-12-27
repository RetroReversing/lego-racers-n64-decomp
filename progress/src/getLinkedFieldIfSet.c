/* Returns word 15 of the object that link[0] points to, or 0 when link[1] is NULL. */ s32 getLinkedFieldIfSet(s32 **link) {
    if (link[1] == 0) return 0;
    return link[0][15];
}
