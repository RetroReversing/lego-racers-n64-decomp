typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct N { s32 a; VE *vt; s32 b; struct N *next; } N;
typedef struct { u8 p[0x68]; N *h; } S;
/* Removes node from the owner's list and destroys it through its vtable slot 1 (mode 3). */
void removeNodeFromList(S *owner, N *node) {
    N *prev, *cur;
    if (node && owner->h) { N *n = node;
        if (owner->h == n) { owner->h = n->next; n->vt[1].f((u8 *)n + n->vt[1].d, 3); return; }
        prev = owner->h; cur = prev->next;
        while (1) { if (!cur) break; if (cur == n) { prev->next = cur->next; cur->vt[1].f((u8 *)cur + cur->vt[1].d, 3); return; } prev = cur; cur = cur->next; }
    }
}
