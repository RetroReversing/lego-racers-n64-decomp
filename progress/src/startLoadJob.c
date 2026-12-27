typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[6]; } LoadJobVTable;
typedef struct { u32 flags; u8 p[0x88]; u32 startSeconds; u8 p2[0xC]; LoadJobVTable *vt; u8 p3[0x113A8 - 0xA0]; u32 startTime; } LoadJob;
u64 osGetTime(void);
void openLoadStream(LoadJob *);
/* Starts a load job: stops any previous run, optionally reopens the stream, then records the start time in microseconds and seconds. */
void startLoadJob(LoadJob *job, s32 name, s32 reopen) {
    u32 t;
    if (job->flags & 1) job->vt->e[4].f((char *)job + job->vt->e[4].d);
    if (reopen != 0) openLoadStream(job);
    job->vt->e[5].f((char *)job + job->vt->e[5].d);
    job->flags |= 1;
    t = osGetTime();
    job->startTime = t;
    job->startSeconds = t / 1000000;
}
