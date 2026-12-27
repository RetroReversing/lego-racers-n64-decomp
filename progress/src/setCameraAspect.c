/* Sets the camera aspect ratio when it is positive, and updates the camera flags to match. */
void setCameraAspect(Camera *camera, f32 aspect) {
    if (aspect > 0.0f) {
        camera->aspect = aspect;
        camera->flags |= 8;
    } else {
        camera->flags &= ~8;
    }
    camera->flags |= 3;
}
