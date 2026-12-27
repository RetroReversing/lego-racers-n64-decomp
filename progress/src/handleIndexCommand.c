typedef struct { char pad[0x28]; s32 mode; char p2[0x104 - 0x2C]; s32 value; } IndexNode;
typedef struct { IndexNode *node; char stack[4]; } IndexOwner;
typedef struct { char pad[0x354]; IndexOwner *owner; char p2[0x360 - 0x358]; unsigned short cmd, kind; char p3[0x1FBC - 0x364]; s32 value; } IndexCtx;
void popIndex(void *);
void pushIndex(void *, int);

/* Handles an index command: command 2 stores the value on the owner's node and pops the index stack; other commands set the node's mode (1 for kind 6, else 2) and push the index. */
void handleIndexCommand(IndexCtx *ctx) {
    if (ctx->cmd == 2) {
        ctx->owner->node->value = ctx->value;
        popIndex(ctx->owner->stack);
        return;
    }
    if (ctx->kind == 6) {
        ctx->owner->node->mode = 1;
    } else {
        ctx->owner->node->mode = 2;
        ctx->owner->node->value = 0;
    }
    pushIndex(ctx->owner->stack, ctx->cmd);
}
