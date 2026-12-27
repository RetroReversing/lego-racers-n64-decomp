typedef signed short s16;
typedef signed int s32;
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { char p[0x10]; VE *vt; } CommandTarget;
typedef struct { s32 enabled; CommandTarget *target; } CommandSink;
typedef struct { char p[0x20]; s32 kind; s32 value; } CommandMsg;
#define SEND_CMD(slot) if (sink->enabled) { VC(sink->target, slot), cmd->value); return; }
/* Routes a command to the sink's target: the command kind picks a vtable slot, which gets the value when the sink is enabled; otherwise slot 7 is called without a value. */
void dispatchCommand(CommandSink *sink, CommandMsg *cmd) {
    s32 kind = cmd->kind, j;
    j = kind;
    if (kind == 2) { SEND_CMD(6) } else if (j == 3 || j == 1) { SEND_CMD(5) } else { SEND_CMD(4) }
    VC(sink->target, 7));
}
