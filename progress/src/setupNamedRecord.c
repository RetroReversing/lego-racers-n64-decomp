extern char D_800CC000[];
typedef struct { s32 n; } Tbl;
typedef struct { char pad[0xBC]; Tbl t; } T;
typedef struct { s32 a, b, c, d; T *t; } Q;
typedef struct { s32 a, x4, x8, on; void *r; } S;
void releaseNamedRecord(S *); void copyFixedString(char *, char *, s32); void *findNameTableEntry(Tbl *, char *);
static __inline__ void *find(char *s, Tbl *t) { if (t->n == 0) return 0; return findNameTableEntry(t, s); }
/* Sets up a named record from a request: releases any previous record, copies the request's value and looks up the entry with the fixed name. */ void setupNamedRecord(S *record, Q *request) { char buf[8]; if (record->on) releaseNamedRecord(record); record->x8 = 50; record->x4 = request->d; copyFixedString(buf, D_800CC000, 8); buf[6] = 0x30; buf[7] = 50; record->r = find(buf, &request->t->t); record->on = 1; }
