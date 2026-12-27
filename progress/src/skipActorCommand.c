/* identical to func_80050F08 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8006CFC8 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* Partial candidate from function #648540063178 in project #151; rechecked locally. */
/* adapted from similar verified C in readActorScriptCmd in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern void (*actorCommandHook)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls actorCommandHook with the actor's id and the command. Returns the advanced cursor. */
/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls actorCommandHook with the actor's id and the command. Returns the advanced cursor. */ u8 *skipActorCommand(s32 *actor, u8 *cursor) {
    u8 cmd = *cursor++;
    s32 actorType;
    do { if (*cursor++ & 0x80) {
        cursor++;
    } } while (0);
    actorType = actor[0] & 3;
    if (actorType == 2) {
        if (actorCommandHook != 0) {
            actorCommandHook(actor[0x11], cmd);
        }
    }
    return cursor;
}
