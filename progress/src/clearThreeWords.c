/* draft from the matched look-alike clearVec3i (100% similar), tried by autopilot */
typedef struct { s32 a; s32 b; s32 c; } S800E1340;
/* Zeroes three consecutive words of block and returns block. */ S800E1340 *clearThreeWords(S800E1340 *block) {
    block->a = 0;
    block->b = 0;
    block->c = 0;
    return block;
}
