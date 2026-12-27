typedef struct { s16 offset; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { void *data; u16 count; char pad[0x12]; } PartAnim;
typedef struct { char pad[8]; PartAnim *parts; } NamedAnim;
typedef struct { char pad[0x70]; u32 count; char *names; char pad2[0x74]; VtEntry *vt; } EntryList;
typedef struct { char pad[0x24]; VtEntry *vt; char pad2[0x5c]; f32 x84; } Track;
typedef struct { char pad[8]; u32 flags; } ObjFlags;
typedef struct { s32 x0; void *target; s32 x8; s32 state; s32 x10; EntryList *entries; PartAnim *anim; Track *track; ObjFlags *objFlags; } AnimState;
extern char D_800CC2E8[];
void copyFixedString(char *, char *, s32);
s32 strncmp(char *, char *, s32);
void clearPartAnimFlags06(PartAnim *);
void setBindingValue(PartAnim *, void *, s32, s32);
void rewindPartAnim(PartAnim *);
void func_800DAC2C_code_800CF400_857C0(void *, s32, void *);

/* Finds the named entry in the scene's entry list and starts its part animation: sets up the channels, passes the track's parameters on, and flags the object as playing. */
void startNamedPartAnim(AnimState *s) {
    char name[8];
    s32 params[4];
    NamedAnim *found;
    u32 i;

    if (s->track->x84 == -1.0f) return;
    found = 0;
    i = 0;
    while (1) {
        if (found) break;
        if (i >= s->entries->count) break;
        {
            char *q = name;
            copyFixedString(q, s->entries->names + i * 8, 8);
            if (!strncmp(q, D_800CC2E8, 8)) {
                found = (NamedAnim *)s->entries->vt[20].fn((char *)s->entries + s->entries->vt[20].offset, i);
            }
        }
        i++;
    }
    if (found) {
        PartAnim *parts = found->parts;
        PartAnim *channel;
        clearPartAnimFlags06(parts);
        {
            PartAnim *second = parts + 1;
            clearPartAnimFlags06(second);
            channel = parts + 2;
            setBindingValue(channel, parts->data, parts->count, 0);
            rewindPartAnim(channel);
            setBindingValue(parts + 3, second->data, second->count, 0);
        }
        rewindPartAnim(parts + 3);
        s->anim = channel;
        s->track->vt[2].fn((char *)s->track + s->track->vt[2].offset, params);
        func_800DAC2C_code_800CF400_857C0(s->target, 0x10, params);
    }
    s->objFlags->flags |= 0x10000;
    s->objFlags->flags |= 0x20000;
    s->state = 2;
}
