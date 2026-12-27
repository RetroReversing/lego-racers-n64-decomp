typedef struct { int nameTable, slot, pool; char pad[8]; int targets[7]; int used[7]; } S;
void copyPoolName(int, int, char *);
void loadNamedRecordSet(int, int, int, char *);
/* Loads the named record set for pool entry index into the first free target, marks that target used and returns it. Returns 0 when all seven targets are in use. */
int loadNamedRecordFromPool(S *p, int index) {
    char buf[8];
    int i;
    copyPoolName(p->pool, index, buf);
    for (i = 0; i < 7; i++) {
        if (p->used[i] == 0) {
            loadNamedRecordSet(p->nameTable, p->slot, p->targets[i], buf);
            p->used[i] = 1;
            return p->targets[i];
        }
    }
    return 0;
}
