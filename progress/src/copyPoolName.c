char *copyFixedString(char *, char *, s32);

/* Copies the name in slot index of the pool into buf, at most 8 bytes. */
void copyPoolName(NamePool *pool, s32 index, char *buf) {
    copyFixedString(buf, pool->names[index], 8);
}
