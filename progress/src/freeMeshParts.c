void releaseMeshPart(MeshPart *part, s32 flags);
void freeMemBlock(void *);

/* Releases every part in the list, last to first, then frees the block that holds them. The part count is stored 8 bytes before the parts. */
void freeMeshParts(MeshPartList *list) {
    MeshPart *part;
    if (list->parts != NULL) {
        part = list->parts + ((s32 *)list->parts)[-2];
        while (list->parts != part) {
            part--;
            releaseMeshPart(part, 2);
        }
        freeMemBlock((u8 *)list->parts - 8);
        list->parts = NULL;
    }
    list->count = 0;
}
