extern u8 kDefaultBinSuffix[];
typedef struct { char pad[0x1EC]; u8 s[1]; } S;
/* Returns the entry's name string if it is set, otherwise the default ".bin" suffix. */ u8 *getNameOrBinSuffix(S *entry) { if (entry->s[0] != 0) return entry->s; return kDefaultBinSuffix; }
