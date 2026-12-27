typedef struct { char b[104]; } El;
void resolveRecordRefs(El*);
typedef struct { char p12[12]; u32 n; El* arr; } S;
/* Resolves the record references of each entry in the table. */ void resolveAllRecordRefs(S* table) {
    u32 i;
    for (i = 0; i < table->n; i++) {
        resolveRecordRefs(&table->arr[i]);
    }
}
