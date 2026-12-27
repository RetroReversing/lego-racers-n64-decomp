/* Sets the viewport's scale and centre from the camera's viewport rectangle, and the aspect ratio unless flag 8 is set. */
void updateViewportScale(Camera *camera) {
    u32 width = camera->vpRight - *(s32 *)&camera->vpLeftHi;
    u32 height = camera->vpBottom - *(s32 *)&camera->vpTopHi;
    if (!(camera->flags & 8)) camera->aspect = (f32)(s32)width / (f32)(s32)height;
    width >>= 1;
    height >>= 1;
    camera->viewport.scaleX = width << 4;
    camera->viewport.scaleY = height << 4;
    camera->viewport.scaleZ = 0x1FF;
    camera->viewport.transZ = 0x1FF;
    camera->viewport.transX = (camera->vpLeft + width) << 2;
    camera->viewport.transY = (camera->vpTop + height) << 2;
}
