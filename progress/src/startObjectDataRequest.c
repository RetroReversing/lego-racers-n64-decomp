typedef struct { s32 type; s32 a; s32 b; s32 c; void *p; s32 d; } A800EBD8C;
typedef struct { char pad[0xC]; s32 state; char d[0x1EC - 0x10]; s32 x1EC; s32 x1F0; } S800EBD8C;
s32 func_801014F8(s32, void *, A800EBD8C *);
/* Builds a data request from the object's buffer, issues it with the object's handle, stores the result, and marks the object as waiting (state 2). */ void startObjectDataRequest(S800EBD8C *obj) {
    A800EBD8C a;

    a.type = 3;
    a.a = 1;
    a.c = 0;
    a.p = obj->d;
    obj->x1F0 = func_801014F8(obj->x1EC, obj, &a);
    obj->state = 2;
}
