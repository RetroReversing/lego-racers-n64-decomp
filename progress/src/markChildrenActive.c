typedef struct SceneChild { s32 pad0[8]; s32 active; } SceneChild;
typedef struct ChildListOwner { char pad0[0x34]; s32 childCount; char pad1[0x8]; SceneChild *children[1]; } ChildListOwner;

/* Marks every child of the owner as active. */
void markChildrenActive(ChildListOwner *owner) {
    s32 i = 0;
    while (1) {
        if (i >= owner->childCount)
            break;
        owner->children[i]->active = 1;
        i++;
    }
}
