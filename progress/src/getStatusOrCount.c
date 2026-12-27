typedef struct { char pad[0x364]; int a; char p2[0x390-0x368]; int b; } S;
/* Returns 1 when the status word at 0x364 is set, otherwise the count at 0x390. */ int getStatusOrCount(S *obj) { if (obj->a != 0) return 1; return obj->b; }
