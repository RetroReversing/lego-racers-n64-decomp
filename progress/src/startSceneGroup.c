typedef struct { s16 d; s16 i; s32 (*f)(); } VTableEntry;
typedef struct { char p[0x9c]; VTableEntry *vt; } SceneGroup;
typedef struct { s32 a; SceneGroup *group; s32 c; } SceneData;
typedef struct { char p[0x98]; VTableEntry *vt; } SceneNode;
typedef struct { char p[0x50]; VTableEntry *vt; } NodeList;
typedef struct { s32 a; SceneData *data; s32 b[3]; NodeList *x14; char p[0x4600]; s32 flags; s32 y[5]; s32 eventNodeIndex; char z[0x4788-0x4634]; char x4788[1]; } SceneObject;
extern void setActiveSceneGroup(void *, s32, void *), sendTaskAndWait(s32);

/* Starts the scene's group: activates it, runs three update passes, then flags the first node that answers event 0x3000000C. */
void startSceneGroup(SceneObject *scene) {
    u32 i;
    SceneGroup *group = scene->data->group;
    setActiveSceneGroup(&scene->x14, group->vt[14].f((char *)group + group->vt[14].d), scene->x4788);
    for (i = 0; i < 3; i++) {
        sendTaskAndWait(scene->data->c);
        group = scene->data->group;
        group->vt[13].f((char *)group + group->vt[13].d, scene);
    }
    scene->eventNodeIndex = 0;
    i = 0;
    while (1) {
        NodeList *nodes;
        SceneNode *node;
        if (i >= 4) break;
        nodes = scene->x14;
        node = (SceneNode *)nodes->vt[3].f((char *)nodes + nodes->vt[3].d, i);
        if (node && node->vt[14].f((char *)node + node->vt[14].d, 0x3000000C)) {
            scene->eventNodeIndex = i;
            scene->flags |= 0x8000;
        }
        i++;
    }
}
