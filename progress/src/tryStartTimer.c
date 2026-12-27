typedef struct { char pad[0x364]; s32 a; char pad2[0x24A0-0x368]; s32 b; } S;
/* Returns 1 and does nothing if the flag at +0x364 is set; otherwise sets the timer at +0x24A0 to 60000 and returns 0. */ s32 tryStartTimer(S *obj) { if (obj->a != 0) return 1; obj->b = 60000; return 0; }
