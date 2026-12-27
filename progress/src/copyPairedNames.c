typedef struct { char s[4]; } N4;
typedef struct { char s[6]; } N6;
typedef struct { char pad[0x188]; N4 a[30]; N6 b[1]; } S;
char *strcpy(char *, const char *); void copyFixedString(char *, char *, s32);
/* Copies table entry a[index] to dst, then copies the 5-byte field b[suffixIndex] to dst+3. */ void copyPairedNames(S *table, s32 index, s32 suffixIndex, char *dst) { strcpy(dst, table->a[index].s); copyFixedString(dst + 3, table->b[suffixIndex].s, 5); }
