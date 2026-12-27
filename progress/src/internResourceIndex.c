typedef struct { char pad[0x5C]; u32 n; s32 arr[1]; } S;
/* Returns the index of an id in the table, appending it first if it is not already there. */ s32 internResourceIndex(S* table, s32 id) {
    u32 index;
    for (index = 0; index < table->n; index++) {
        if (table->arr[index] == id) {
            return index;
        }
    }
    index = table->n++;
    table->arr[index] = id;
    return index;
}
