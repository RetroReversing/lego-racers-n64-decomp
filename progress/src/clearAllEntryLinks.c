typedef struct { char pad[0x34]; s32 n; char pad2[8]; void *a[1]; } T800EE554;
void setLinkTargets(void *, void *, void *);
/* Clears the link targets of every non-null entry in the table, so each entry points to nothing. */ void clearAllEntryLinks(T800EE554 **tablePtr) {
    s32 i;
    T800EE554 *table;

    i = 0;
loop:
    table = *tablePtr;
    if (i < table->n) {
        if (table->a[i] != NULL) {
            setLinkTargets(table->a[i], NULL, NULL);
        }
        i++;
        goto loop;
    }
}
