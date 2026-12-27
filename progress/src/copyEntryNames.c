typedef struct { char s[8]; } N8;
typedef struct { char pad[0x3DA]; N8 n[32]; char p2[2]; s32 idx[1]; } S;
void copyFixedString(char *, char *, s32);

/* Copies the 8-byte name of entry idx[index] into nameA and the name of entry index + 2 into nameB. */
void copyEntryNames(S *list, s32 index, char *nameA, char *nameB) {
    copyFixedString(nameA, list->n[list->idx[index]].s, 8);
    copyFixedString(nameB, list->n[index + 2].s, 8);
}
