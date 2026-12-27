typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct { s16 thisOfs; s16 slot; void *(*fn)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[16]; } VTable;
typedef struct { VTable *vt; } ObjectSource;
typedef struct { u8 pad[8]; VTable *vt; } NamedObject;
typedef struct { u8 name[9]; } ObjectName;
typedef struct { s32 z; ObjectSource *src; s32 group; u8 p[0x84]; u32 count; NamedObject **objs; ObjectName *names; } LoadContextB;

void freeMemBlock(void *);

/* Creates one object per name slot from the source, binds each name to it through slot 9, then frees the name table. */
void bindNamedSlots(LoadContextB *ctx, s32 flags) {
    u32 i;
    if (ctx->names != 0) {
        for (i = 0; i < ctx->count; i++) {
            ctx->objs[i] = ctx->src->vt->e[15].fn((char *)ctx->src + ctx->src->vt->e[15].thisOfs);
            ctx->objs[i]->vt->e[9].fn((char *)ctx->objs[i] + ctx->objs[i]->vt->e[9].thisOfs, ctx->group, &ctx->names[i], flags);
        }
        if (ctx->names != 0) freeMemBlock(ctx->names);
        ctx->names = 0;
    }
}
