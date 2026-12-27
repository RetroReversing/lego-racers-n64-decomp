typedef struct { s32 words[0xF4 / 4]; } PathBlock;
typedef struct { u8 pad00[0x2C]; PathBlock *pairs; } PathPairOwner;

/* Returns the first of the two path blocks that make up pair 'index'. */
PathBlock *getPathPair(PathPairOwner *owner, s32 index) { return &owner->pairs[index << 1]; }
