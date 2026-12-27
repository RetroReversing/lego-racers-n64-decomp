typedef struct { short d; short i; void (*f)(); } VTEntry;
typedef struct { char pad[0x1E8]; VTEntry e; } BoardVT;
typedef struct { char pad[0x12C]; BoardVT *vt; } BoardObj;
typedef struct { char pad[0x2CF8]; char boardState[4]; } BoardGlobals;
typedef struct { char pad[0xC]; BoardObj *o; char p[0x14]; BoardGlobals *g; char cursor[0x17C]; char x1a4[0xAC]; char x250[0xC]; } BoardPlayer;
void getCursorCell(char *, int *, int *, int *); void moveCursorSteps(char *, int);
void updateGroundContact(char *, int); void updateBoardCellFlags(char *, char *, char *); void setObjectPosition(char *, char *);
/* Moves the board cursor by steps. If the cell changed, updates the ground contact, cell flags and object position, and returns 1. */
int applyCursorMove(BoardPlayer *player, int steps) {
    int oldX, oldY, oldZ, newX, newY, newZ;
    getCursorCell(player->cursor, &oldX, &oldY, &oldZ);
    moveCursorSteps(player->cursor, steps);
    getCursorCell(player->cursor, &newX, &newY, &newZ);
    if (oldX == newX && oldY == newY && oldZ == newZ) return 0;
    player->o->vt->e.f((char *)player->o + player->o->vt->e.d);
    updateGroundContact(player->g->boardState, 1);
    updateBoardCellFlags(player->g->boardState, player->cursor, player->x1a4);
    setObjectPosition(player->x1a4, player->x250);
    return 1;
}
