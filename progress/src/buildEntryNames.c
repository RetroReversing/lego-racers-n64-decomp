typedef struct { char pad[0x180]; char a[8]; char n[30][4]; char p2[0x200-0x200]; char c[8]; } S;
void copyFixedString(char *, char *, int);
char *strcpy(char *, const char *);
char *appendFixedString(char *, char *, unsigned int);
/* Copies the table prefix to prefixOut, then copies the name at index to nameOut and appends the suffix. */ void buildEntryNames(S *table, int index, char *prefixOut, char *nameOut) { copyFixedString(prefixOut, table->a, 8); strcpy(nameOut, table->n[index]); appendFixedString(nameOut, table->c, 5); }
