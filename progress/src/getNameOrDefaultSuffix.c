/* identical to getNameOrBinSuffix (matched), with its names changed by decompdecomp */
extern u8 gDefaultSuffix[];
typedef struct { char pad[0x1EC]; u8 s[1]; } S;
/* Returns the entry's own name string when it has one, otherwise the default suffix gDefaultSuffix. */ u8 *getNameOrDefaultSuffix(S *entry) { if (entry->s[0] != 0) return entry->s; return gDefaultSuffix; }
