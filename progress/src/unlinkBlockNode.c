typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { s32 p[5]; B *head; } S;
void releaseSlotOwner(B *);

/* Removes a block from the singly linked list headed at list->head, tears it down, and calls its vtable slot 1 with 3. */
void unlinkBlockNode(S *list, B *target) {
    if (target != 0) {
        B *prev = 0, *node = list->head;
        while (1) {
            if (!node) break;
            if (node == target) {
                if (!prev) list->head = node->next; else prev->next = node->next;
                releaseSlotOwner(node);
                if (node) node->vt[1].f((u8 *)node + node->vt[1].d, 3);
                break;
            }
            prev = node; node = node->next;
        }
    }
}
