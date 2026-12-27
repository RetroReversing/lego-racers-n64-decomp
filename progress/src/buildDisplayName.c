typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef struct { s16 h[5]; } T __attribute__((aligned(4)));
extern T D_800CBF10; extern char *D_80126C30[]; extern char displayNameBuffer[];
char *appendString(char *, char *); void copyFixedString(char *, char *, s32);
/* Builds the display name in displayNameBuffer: a fixed prefix followed by the name that p's index byte selects from the name table. The result is capped at 255 characters. */
void buildDisplayName(u8 *p) {
    char s[0x18];
    *(T *)s = D_800CBF10;
    appendString(s, D_80126C30[p[0x22]]);
    copyFixedString(displayNameBuffer, s, 0x100);
    displayNameBuffer[0xFF] = 0;
}
