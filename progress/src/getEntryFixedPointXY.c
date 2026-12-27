typedef struct { s16 v[7]; } E; typedef struct { s32 a[3]; E *e; } O; typedef struct {f32 x,y;} V;
/* Converts the 1/4096 fixed-point X and Y words (entries 3 and 4) of a table entry into floats. */ void getEntryFixedPointXY(O *o, s32 i, V *v) { E *e = &o->e[i]; v->x = e->v[3] * 0.000244140625f; v->y = e->v[4] * 0.000244140625f; }
