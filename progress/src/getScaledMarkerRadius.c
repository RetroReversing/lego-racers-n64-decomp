typedef struct { char p[0x34]; f32 r; } M;
typedef struct { char p[0x58]; f32 s; char q[0x1c]; M *m[4]; } E;
/* Returns the object's scale at +0x58 times the radius of the marker at index in its marker table. */ f32 getScaledMarkerRadius(E *obj, u32 index) { f32 radius = obj->m[index]->r; return obj->s * radius; }
