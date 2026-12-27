void setCameraListAspects(void *, f32);
typedef struct { u8 p[0x18]; u32 n; void **a; } S;
/* Applies an aspect ratio to each camera list in the group. */ void setAllCameraListAspects(S *group, f32 aspect) {
    u32 index;
    for (index = 0; index < group->n; index++) setCameraListAspects(group->a[index], aspect);
}
